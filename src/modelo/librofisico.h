#ifndef LIBROFISICO_H
#define LIBROFISICO_H

#include "Libro.h"

class LibroFisico : public Libro {
    QString ubicacionEstante;
    QString codigo; // opcional

public:
    LibroFisico(const QString& titulo,
                const QString& autor,
                int anio,
                const QString& genero,
                const QString& ubicacion,
                const QString& codigo = QString());

    QString obtenerInfo() const override;
    QString getUbicacion() const;
};

#endif // LIBROFISICO_H
