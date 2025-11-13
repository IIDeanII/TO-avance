#ifndef USUARIO_H
#define USUARIO_H

#include <QString>
#include <QVector>
#include <memory>
#include "Libro.h"

class Usuario {
    QString nombre;
    QString id;
    QString rol;
    QVector<std::shared_ptr<Libro>> prestamosActivos;

public:
    Usuario(const QString& nombre, const QString& id, const QString& rol = "lector");

    QString getNombre() const;
    QString getId() const;
    QString getRol() const;

    // operaciones sobre libros
    void agregarPrestamo(const std::shared_ptr<Libro>& libro);
    void quitarPrestamo(const std::shared_ptr<Libro>& libro);
    QVector<std::shared_ptr<Libro>> getPrestamosActivos() const;
};

#endif // USUARIO_H
