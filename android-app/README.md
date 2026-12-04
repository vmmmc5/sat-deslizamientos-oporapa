# Aplicación Android Offline-First — SAT Deslizamientos

Esqueleto funcional de la app móvil. Utiliza **Room** para persistencia local y **WorkManager** para sincronización diferida cuando hay conectividad.

## Arquitectura
- **UI:** Jetpack Compose (MainActivity.kt)
- **Persistencia local:** Room (Lectura, LecturaDao, AppDatabase)
- **Sincronización:** WorkManager (SincronizacionWorker.kt)

## Compilación
Abrir en Android Studio, sincronizar Gradle y ejecutar.