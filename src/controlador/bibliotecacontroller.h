#ifndef BIBLIOTECACONTROLLER_H
#define BIBLIOTECACONTROLLER_H

#include <QObject>
#include <QVector>
#include <memory>
#include "../modelo/FactoriaLibros.h"
#include "../modelo/Usuario.h"
#include "../modelo/Prestamo.h"
#include "../modelo/Categoria.h"

class BibliotecaController : public QObject
{
    Q_OBJECT

public:
    explicit BibliotecaController(QObject *parent = nullptr);

    // Gestión básica
    void agregarLibro(const std::shared_ptr<Libro>& libro);
    void eliminarLibro(int indice);
    void agregarUsuario(const std::shared_ptr<Usuario>& usuario);
    QVector<std::shared_ptr<Libro>> getLibros() const;
    QVector<std::shared_ptr<Usuario>> getUsuarios() const;

    // Búsquedas simples
    std::shared_ptr<Libro> buscarLibroPorTitulo(const QString& titulo) const;
    std::shared_ptr<Usuario> buscarUsuarioPorNombre(const QString& nombre) const;

    // Operaciones
    bool prestarLibro(const QString& nombreUsuario, const QString& tituloLibro);
    bool devolverLibro(const QString& nombreUsuario, const QString& tituloLibro);

signals:
    void libroAgregado(const QString& titulo);
    void libroPrestado(const QString& usuario, const QString& libro);
    void libroDevuelto(const QString& usuario, const QString& libro);

private:
    QVector<std::shared_ptr<Libro>> libros;
    QVector<std::shared_ptr<Usuario>> usuarios;
    QVector<std::shared_ptr<Prestamo>> prestamos;
};

#endif // BIBLIOTECACONTROLLER_H
