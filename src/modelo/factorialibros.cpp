#include "FactoriaLibros.h"

std::shared_ptr<Libro> FactoriaLibros::crearLibro(TipoLibro tipo,
                                                  const QString& titulo,
                                                  const QString& autor,
                                                  int anio,
                                                  const QString& genero,
                                                  const QString& extra1,
                                                  double extra2)
{
    if (tipo == TipoLibro::FISICO) {
        // extra1 -> ubicacion
        return std::make_shared<LibroFisico>(titulo, autor, anio, genero, extra1);
    } else {
        // extra1 -> formato, extra2 -> tamanio
        return std::make_shared<LibroDigital>(titulo, autor, anio, genero, extra1, extra2);
    }
}
