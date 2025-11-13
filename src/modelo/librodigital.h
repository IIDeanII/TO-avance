#ifndef LIBRODIGITAL_H
#define LIBRODIGITAL_H

#include "Libro.h"

class LibroDigital : public Libro {
    QString formatoArchivo;
    double tamanioMB;

public:
    LibroDigital(const QString& titulo,
                 const QString& autor,
                 int anio,
                 const QString& genero,
                 const QString& formato,
                 double tamanioMB);

    QString obtenerInfo() const override;
    QString getFormato() const;
    double getTamanioMB() const;
};

#endif // LIBRODIGITAL_H
