# SAT Deslizamientos Oporapa — Sistema de Alerta Temprana IoT + App Móvil Offline

**Autores:** Víctor Manuel Murcia Cuellar, Daniel Andrés Guzman  
**Universidad Nacional Abierta y a Distancia — UNAD**  
**Curso:** Proyecto de Grado (202016907) — Fase 5  
**Nivel de maduración:** TRL5

## Descripción

Prototipo de sistema de alerta temprana para deslizamientos de tierra basado en sensores IoT (ESP32 + MPU6050 + sensor de humedad) con comunicación mesh y una aplicación móvil Android **offline-first**. El sistema genera alertas locales y sincroniza datos cuando hay conectividad.

## Enlaces de evidencias

| Evidencia | Enlace |
|---|---|
| **Repositorio GitHub (este)** | `[URL_GITHUB]` (reemplazar por la URL real) |
| **Prototipo funcional / APK / demo** | `[URL_PROTOTIPO]` |
| **Video de sustentación** | https://canva.link/vzqpgmijhcr4q2q |
| **Mockups Figma** | `[URL_FIGMA]` |
| **Artículo IEEE (PDF)** | `docs/articulo_IEEE.pdf` |

> **Nota:** el enlace de Canva debe etiquetarse explícitamente como "Video de sustentación". Los enlaces `[URL_GITHUB]`, `[URL_PROTOTIPO]` y `[URL_FIGMA]` deben reemplazarse por las URLs reales antes de entregar.

## Artefactos Scrum

- [Product Backlog priorizado (MoSCoW)](docs/product_backlog.md)
- [Sprint Planning](docs/sprint_planning.md)
- [Sprint Review y Retrospective](docs/sprint_review_retrospective.md)

## Estructura del proyecto

- `firmware/`: código del nodo sensor (ESP32) y configuración PlatformIO.
- `android-app/`: esqueleto de la aplicación Android offline-first (Kotlin, Room, WorkManager).
- `docs/`: documentación, artículo IEEE, backlog, diagramas y evidencias visuales.

## Cómo ejecutar

### Firmware (ESP32)

1. Abrir `firmware/` en PlatformIO o Arduino IDE.
2. Instalar las librerías `Adafruit MPU6050` y `ArduinoJson`.
3. Compilar y cargar en la placa ESP32.

### Aplicación Android

1. Abrir `android-app/` en Android Studio.
2. Sincronizar Gradle y ejecutar en un emulador o dispositivo físico.

## Licencia

MIT — ver `LICENSE`.