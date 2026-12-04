package com.unad.satdeslizamientos.sync

import android.content.Context
import androidx.work.CoroutineWorker
import androidx.work.WorkerParameters
import com.unad.satdeslizamientos.data.AppDatabase
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.withContext

class SincronizacionWorker(
    appContext: Context,
    params: WorkerParameters
) : CoroutineWorker(appContext, params) {

    override suspend fun doWork(): Result = withContext(Dispatchers.IO) {
        try {
            val db = AppDatabase.getDatabase(applicationContext)
            val dao = db.lecturaDao()
            val pendientes = dao.obtenerNoSincronizadas()

            for (lectura in pendientes) {
                // Aquí iría la llamada HTTP al backend (ej. Retrofit)
                // Simulación: marcar como sincronizada
                dao.marcarSincronizada(lectura.id)
            }
            Result.success()
        } catch (e: Exception) {
            Result.retry()
        }
    }
}