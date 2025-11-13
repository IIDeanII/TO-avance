#include "LibroDigital.h"

LibroDigital::LibroDigital(const QString& titulo,
                           const QString& autor,
                           int anio,
                           const QString& genero,
                           const QString& formato,
                           double tamanio)
    : Libro(titulo, autor, anio, genero), formatoArchivo(formato), tamanioMB(tamanio) {}

QString LibroDigital::obtenerInfo() const {
    return QString("%1 — %2 (%3) [Digital: %4, %5 MB]")
        .arg(titulo).arg(autor).arg(anioPublicacion).arg(formatoArchivo).arg(tamanioMB);
}

QString LibroDigital::getFormato() const { return formatoArchivo; }
double LibroDigital::getTamanioMB() const { return tamanioMB; }
