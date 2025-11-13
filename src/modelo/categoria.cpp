#include "Categoria.h"
#include <QDebug>

Categoria::Categoria(const QString& nombre) : nombre(nombre) {}

void Categoria::agregarLibro(const std::shared_ptr<Libro>& libro) {
    libros.push_back(libro);
}

void Categoria::agregarSubcategoria(const std::shared_ptr<Categoria>& categoria) {
    subcategorias.push_back(categoria);
}

QString Categoria::getNombre() const { return nombre; }

void Categoria::mostrarContenido(int nivel) const {
    QString indent;
    indent.fill(' ', nivel * 2);
    qDebug() << indent + "Categoría:" + nombre;
    for (const auto& l : libros) {
        qDebug() << indent + "  - " + l->obtenerInfo();
    }
    for (const auto& s : subcategorias) {
        s->mostrarContenido(nivel + 1);
    }
}
