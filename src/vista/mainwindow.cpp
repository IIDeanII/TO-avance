#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "../modelo/LibroDigital.h"
#include "../modelo/LibroFisico.h"
#include <QListWidgetItem>
#include <QInputDialog>
#include <memory>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Conectar señales de botones
    connect(ui->btnAgregarLibro, &QPushButton::clicked, this, &MainWindow::on_btnAgregarLibro_clicked);
    connect(ui->listLibros, &QListWidget::itemDoubleClicked, this, &MainWindow::on_itemDobleClicLibros);

    cargarDatosIniciales();
    actualizarListaLibros();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::cargarDatosIniciales()
{
    // Ejemplo de libros iniciales
    auto libro1 = std::make_shared<LibroDigital>("1984", "George Orwell", 1949, "Distopía", "PDF", 1.5);
    auto libro2 = std::make_shared<LibroFisico>("El Quijote", "Miguel de Cervantes", 1605, "Clásico", "Estante A-1");

    controller.agregarLibro(libro1);
    controller.agregarLibro(libro2);
}

void MainWindow::actualizarListaLibros()
{
    ui->listLibros->clear();

    const auto& libros = controller.getLibros();
    for (const auto& libro : libros) {
        ui->listLibros->addItem(libro->obtenerInfo());
    }
}

void MainWindow::on_btnAgregarLibro_clicked()
{
    QString titulo = ui->inputTitulo->text().trimmed();
    QString autor = ui->inputAutor->text().trimmed();
    QString tipo = ui->comboTipo->currentText();

    //if (titulo.isEmpty() || autor.isEmpty()) {
   //     QMessageBox::warning(this, "Error", "Debe ingresar título y autor.");
   //     return;
   // }

    std::shared_ptr<Libro> nuevoLibro;

    if (tipo == "Digital") {
        bool ok;
        QString formato = QInputDialog::getText(this, "Formato", "Ingrese el formato (PDF, EPUB, etc.):", QLineEdit::Normal, "", &ok);
        if (!ok || formato.isEmpty()) return;

        double tamanio = QInputDialog::getDouble(this, "Tamaño", "Ingrese el tamaño en MB:", 1.0, 0.1, 1000.0, 1, &ok);
        if (!ok) return;

        nuevoLibro = std::make_shared<LibroDigital>(titulo, autor, 2025, "Desconocido", formato, tamanio);
    } else {
        QString ubicacion = QInputDialog::getText(this, "Ubicación", "Ingrese la ubicación en el estante:", QLineEdit::Normal, "", nullptr);
        if (ubicacion.isEmpty()) return;

        nuevoLibro = std::make_shared<LibroFisico>(titulo, autor, 2025, "Desconocido", ubicacion);
    }

    controller.agregarLibro(nuevoLibro);
    actualizarListaLibros();

    ui->inputTitulo->clear();
    ui->inputAutor->clear();
}

void MainWindow::on_itemDobleClicLibros(QListWidgetItem* item)
{
    int index = ui->listLibros->row(item);

    // Confirmar eliminación
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Eliminar libro",
                                  "¿Está seguro que desea eliminar este libro?",
                                  QMessageBox::Yes | QMessageBox::No);
    if (reply == QMessageBox::Yes) {
        controller.eliminarLibro(index);
        actualizarListaLibros();
    }
}

void MainWindow::on_btnAgregarUsuario_clicked() {
    // Aquí pondrías la lógica para agregar un usuario
    QMessageBox::information(this, "Info", "Agregar usuario no implementado aún.");
}

void MainWindow::on_btnPrestarLibro_clicked() {
    // Aquí pondrías la lógica para prestar un libro
    QMessageBox::information(this, "Info", "Prestar libro no implementado aún.");
}

void MainWindow::on_btnDevolverLibro_clicked() {
    // Aquí pondrías la lógica para devolver un libro
    QMessageBox::information(this, "Info", "Devolver libro no implementado aún.");
}

void MainWindow::mostrarMensajePrestamo(const QString& usuario, const QString& libro) {
    QMessageBox::information(this, "Préstamo", usuario + " ha tomado prestado el libro: " + libro);
}

void MainWindow::mostrarMensajeDevolucion(const QString& usuario, const QString& libro) {
    QMessageBox::information(this, "Devolución", usuario + " ha devuelto el libro: " + libro);
}
