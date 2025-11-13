#ifndef PRESTAMO_H
#define PRESTAMO_H

#include <memory>
#include <QDate>
#include "Usuario.h"
#include "Libro.h"

class Prestamo {
    std::shared_ptr<Usuario> usuario;
    std::shared_ptr<Libro> libro;
    QDate fechaPrestamo;
    QDate fechaDevolucion;
    bool activo;

public:
    Prestamo(std::shared_ptr<Usuario> usuario, std::shared_ptr<Libro> libro, int dias = 7);

    std::shared_ptr<Usuario> getUsuario() const;
    std::shared_ptr<Libro> getLibro() const;
    QDate getFechaPrestamo() const;
    QDate getFechaDevolucion() const;
    bool isActivo() const;

    void marcarDevuelto(const QDate& fecha);
    QString resumen() const;
};

#endif // PRESTAMO_H
