#ifndef LIBRO_H
#define LIBRO_H

#include <QString>

class Libro {
protected:
    QString titulo;
    QString autor;
    int anioPublicacion;
    QString genero;
    bool disponible;

public:
    Libro(const QString& titulo = QString(),
          const QString& autor = QString(),
          int anio = 0,
          const QString& genero = QString());

    virtual ~Libro() = default;

    // Método polimórfico para obtener información legible
    virtual QString obtenerInfo() const = 0;

    // Getters / Setters
    bool estaDisponible() const;
    void setDisponible(bool valor);

    QString getTitulo() const;
    QString getAutor() const;
    int getAnioPublicacion() const;
    QString getGenero() const;
};

#endif // LIBRO_H
