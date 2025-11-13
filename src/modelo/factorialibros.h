#ifndef FACTORIALIBROS_H
#define FACTORIALIBROS_H

#include <memory>
#include "Libro.h"
#include "LibroFisico.h"
#include "LibroDigital.h"

enum class TipoLibro {
    FISICO,
    DIGITAL
};

class FactoriaLibros {
public:
    // extra1 y extra2 permiten pasar ubicación o formato/tamaño
    static std::shared_ptr<Libro> crearLibro(TipoLibro tipo,
                                             const QString& titulo,
                                             const QString& autor,
                                             int anio,
                                             const QString& genero,
                                             const QString& extra1 = QString(),
                                             double extra2 = 0.0);
};

#endif // FACTORIALIBROS_H
