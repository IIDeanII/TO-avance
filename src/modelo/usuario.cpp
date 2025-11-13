#include "Usuario.h"

Usuario::Usuario(const QString& nombre, const QString& id, const QString& rol)
    : nombre(nombre), id(id), rol(rol) {}

QString Usuario::getNombre() const { return nombre; }
QString Usuario::getId() const { return id; }
QString Usuario::getRol() const { return rol; }

void Usuario::agregarPrestamo(const std::shared_ptr<Libro>& libro) {
    if (libro && libro->estaDisponible()) {
        prestamosActivos.push_back(libro);
        libro->setDisponible(false);
    }
}

void Usuario::quitarPrestamo(const std::shared_ptr<Libro>& libro) {
    for (int i = 0; i < prestamosActivos.size(); ++i) {
        if (prestamosActivos[i] == libro) {
            prestamosActivos.remove(i);
            libro->setDisponible(true);
            return;
        }
    }
}

QVector<std::shared_ptr<Libro>> Usuario::getPrestamosActivos() const {
    return prestamosActivos;
}
