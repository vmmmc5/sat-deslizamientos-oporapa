package com.unad.satdeslizamientos.data

import androidx.room.Dao
import androidx.room.Insert
import androidx.room.Query

@Dao
interface LecturaDao {
    @Insert
    suspend fun insertar(lectura: Lectura): Long

    @Query("SELECT * FROM lecturas ORDER BY timestamp DESC")
    suspend fun obtenerTodas(): List<Lectura>

    @Query("SELECT * FROM lecturas WHERE sincronizado = 0")
    suspend fun obtenerNoSincronizadas(): List<Lectura>

    @Query("UPDATE lecturas SET sincronizado = 1 WHERE id = :id")
    suspend fun marcarSincronizada(id: Long)
}