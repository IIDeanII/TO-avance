#include "Libro.h"

Libro::Libro(const QString& titulo, const QString& autor, int anio, const QString& genero)
    : titulo(titulo), autor(autor), anioPublicacion(anio), genero(genero), disponible(true) {}

bool Libro::estaDisponible() const { return disponible; }
void Libro::setDisponible(bool valor) { disponible = valor; }

QString Libro::getTitulo() const { return titulo; }
QString Libro::getAutor() const { return autor; }
int Libro::getAnioPublicacion() const { return anioPublicacion; }
QString Libro::getGenero() const { return genero; }
