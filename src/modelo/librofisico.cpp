#include "LibroFisico.h"

LibroFisico::LibroFisico(const QString& titulo,
                         const QString& autor,
                         int anio,
                         const QString& genero,
                         const QString& ubicacion,
                         const QString& codigo)
    : Libro(titulo, autor, anio, genero), ubicacionEstante(ubicacion), codigo(codigo) {}

QString LibroFisico::obtenerInfo() const {
    return QString("%1 — %2 (%3) [Físico] {Ubicación: %4}")
        .arg(titulo).arg(autor).arg(anioPublicacion).arg(ubicacionEstante);
}

QString LibroFisico::getUbicacion() const { return ubicacionEstante; }
