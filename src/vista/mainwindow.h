#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QListWidgetItem>
#include <QMainWindow>
#include <QMessageBox>
#include "../controlador/BibliotecaController.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnAgregarLibro_clicked();
    void on_btnAgregarUsuario_clicked();
    void on_btnPrestarLibro_clicked();
    void on_btnDevolverLibro_clicked();
    void on_itemDobleClicLibros(QListWidgetItem* item);

    void actualizarListaLibros();
    void mostrarMensajePrestamo(const QString& usuario, const QString& libro);
    void mostrarMensajeDevolucion(const QString& usuario, const QString& libro);

private:
    Ui::MainWindow *ui;
    BibliotecaController controller;

    void inicializarEventos();
    void cargarDatosIniciales();
};

#endif // MAINWINDOW_H
