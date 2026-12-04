# Firmware — Nodo Sensor ESP32

Este firmware lee un sensor de inclinación/movimiento (MPU6050) y un sensor de humedad de suelo, y transmite los datos por una red mesh local (ESP-MESH) hacia un gateway.

## Hardware requerido
- ESP32 DevKit V1
- MPU6050 (acelerómetro/giroscopio)
- Sensor capacitivo de humedad de suelo
- Módulo de alimentación (batería 18650 + regulador)

## Dependencias
- `Adafruit MPU6050`
- `ArduinoJson`

## Compilación
Usar PlatformIO (recomendado) o Arduino IDE. El archivo `platformio.ini` ya incluye la configuración.