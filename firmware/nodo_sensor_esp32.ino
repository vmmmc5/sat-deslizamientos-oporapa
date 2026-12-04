#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <ArduinoJson.h>

Adafruit_MPU6050 mpu;

const int PIN_HUMEDAD = 34;       // Sensor capacitivo de humedad
const int PIN_LED_ALERTA = 2;     // LED de alerta local
const float UMBRAL_INCLINACION = 10.0;  // grados
const float UMBRAL_HUMEDAD = 70.0;      // % (valor analógico normalizado)

void setup() {
  Serial.begin(115200);
  pinMode(PIN_LED_ALERTA, OUTPUT);
  digitalWrite(PIN_LED_ALERTA, LOW);

  if (!mpu.begin()) {
    Serial.println("{\"error\":\"MPU6050 no encontrado\"}");
    while (1) delay(10);
  }
  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
  Serial.println("{\"status\":\"Nodo sensor iniciado\"}");
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  // Calcular inclinación aproximada en el eje X (grados)
  float inclinacionX = atan2(a.acceleration.y, a.acceleration.z) * 180.0 / PI;

  // Leer humedad (valor analógico 0-4095 → 0-100%)
  int humedadRaw = analogRead(PIN_HUMEDAD);
  float humedadPct = (humedadRaw / 4095.0) * 100.0;

  bool alerta = (abs(inclinacionX) > UMBRAL_INCLINACION) || (humedadPct > UMBRAL_HUMEDAD);
  digitalWrite(PIN_LED_ALERTA, alerta ? HIGH : LOW);

  StaticJsonDocument<200> doc;
  doc["nodo"] = "N01";
  doc["inclinacion_x"] = inclinacionX;
  doc["humedad_pct"] = humedadPct;
  doc["alerta"] = alerta;
  doc["timestamp_ms"] = millis();

  serializeJson(doc, Serial);
  Serial.println();

  delay(30000);  // Lectura cada 30 segundos (criterio de aceptación HU01)
}