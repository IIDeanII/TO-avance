#ifndef CATEGORIA_H
#define CATEGORIA_H

#include <QString>
#include <QVector>
#include <memory>
#include "Libro.h"

class Categoria {
    QString nombre;
    QVector<std::shared_ptr<Libro>> libros;
    QVector<std::shared_ptr<Categoria>> subcategorias;

public:
    Categoria(const QString& nombre);

    void agregarLibro(const std::shared_ptr<Libro>& libro);
    void agregarSubcategoria(const std::shared_ptr<Categoria>& categoria);

    QString getNombre() const;
    void mostrarContenido(int nivel = 0) const;
};

#endif // CATEGORIA_H
