#include "BibliotecaController.h"
#include <QDebug>

BibliotecaController::BibliotecaController(QObject* parent)
    : QObject(parent)
{
}

void BibliotecaController::agregarLibro(const std::shared_ptr<Libro>& libro) {
    if (!libro) return;
    libros.push_back(libro);
    emit libroAgregado(libro->getTitulo());
}

void BibliotecaController::eliminarLibro(int indice) {
    if (indice >= 0 && indice < libros.size()) {
        libros.removeAt(indice); // QVector tiene removeAt
    }
}

void BibliotecaController::agregarUsuario(const std::shared_ptr<Usuario>& usuario) {
    if (!usuario) return;
    usuarios.push_back(usuario);
}

QVector<std::shared_ptr<Libro>> BibliotecaController::getLibros() const {
    return libros;
}

QVector<std::shared_ptr<Usuario>> BibliotecaController::getUsuarios() const {
    return usuarios;
}

std::shared_ptr<Libro> BibliotecaController::buscarLibroPorTitulo(const QString& titulo) const {
    for (const auto& l : libros) {
        if (l->getTitulo().compare(titulo, Qt::CaseInsensitive) == 0)
            return l;
    }
    return nullptr;
}

std::shared_ptr<Usuario> BibliotecaController::buscarUsuarioPorNombre(const QString& nombre) const {
    for (const auto& u : usuarios) {
        if (u->getNombre().compare(nombre, Qt::CaseInsensitive) == 0)
            return u;
    }
    return nullptr;
}

bool BibliotecaController::prestarLibro(const QString& nombreUsuario, const QString& tituloLibro) {
    auto u = buscarUsuarioPorNombre(nombreUsuario);
    auto l = buscarLibroPorTitulo(tituloLibro);
    if (!u || !l) return false;
    if (!l->estaDisponible()) return false;

    // Crear y registrar préstamo
    auto p = std::make_shared<Prestamo>(u, l);
    prestamos.push_back(p);
    emit libroPrestado(nombreUsuario, tituloLibro);
    return true;
}

bool BibliotecaController::devolverLibro(const QString& nombreUsuario, const QString& tituloLibro) {
    auto u = buscarUsuarioPorNombre(nombreUsuario);
    auto l = buscarLibroPorTitulo(tituloLibro);
    if (!u || !l) return false;
    if (l->estaDisponible()) return false; // ya está disponible, no hay préstamo activo

    // Buscar préstamo activo
    for (auto& p : prestamos) {
        if (p->isActivo() && p->getUsuario() == u && p->getLibro() == l) {
            p->marcarDevuelto(QDate::currentDate());
            emit libroDevuelto(nombreUsuario, tituloLibro);
            return true;
        }
    }
    return false;
}
