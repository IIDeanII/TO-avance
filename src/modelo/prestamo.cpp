#include "Prestamo.h"

Prestamo::Prestamo(std::shared_ptr<Usuario> usuario,
                   std::shared_ptr<Libro> libro,
                   int dias)
    : usuario(usuario),
    libro(libro),
    fechaPrestamo(QDate::currentDate()),
    fechaDevolucion(fechaPrestamo.addDays(dias)),
    activo(true)
{
    if (libro)
        libro->setDisponible(false);
    if (usuario)
        usuario->agregarPrestamo(libro);
}

std::shared_ptr<Usuario> Prestamo::getUsuario() const { return usuario; }
std::shared_ptr<Libro> Prestamo::getLibro() const { return libro; }
QDate Prestamo::getFechaPrestamo() const { return fechaPrestamo; }
QDate Prestamo::getFechaDevolucion() const { return fechaDevolucion; }
bool Prestamo::isActivo() const { return activo; }

void Prestamo::marcarDevuelto(const QDate& fecha) {
    activo = false;
    fechaDevolucion = fecha;
    if (libro) libro->setDisponible(true);
    if (usuario) usuario->quitarPrestamo(libro);
}

QString Prestamo::resumen() const {
    return QString("%1 prestado hasta %2")
    .arg(libro ? libro->getTitulo() : QString("N/A"))
        .arg(fechaDevolucion.toString("dd/MM/yyyy"));
}
