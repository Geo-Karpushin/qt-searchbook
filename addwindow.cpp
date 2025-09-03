#include "addwindow.h"
#include "ui_addwindow.h"

#include <QMessageBox>

AddWindow::AddWindow(Note* mainWindow, QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::AddWindow),
    main(mainWindow)
{
    ui->setupUi(this);
}

AddWindow::~AddWindow()
{
    delete ui;
}

void AddWindow::add() {
    QString surname = ui->surname->text().trimmed();
    QString name = ui->name->text().trimmed();
    QString phone = ui->phone->text().trimmed();
    QString address = ui->address->text().trimmed();

    resetFieldStyles();

    bool hasErrors = false;

    hasErrors |= validateField(ui->surname, surname, "Фамилия не может быть пустой");
    hasErrors |= validateField(ui->name, name, "Имя не может быть пустым");
    hasErrors |= validateField(ui->phone, phone, "Телефон не может быть пустым");
    hasErrors |= validateField(ui->address, address, "Адрес не может быть пустым");

    if (hasErrors) return;

    if (main && main->PhoneExists(phone)) {
        ui->phone->setStyleSheet("background: #FF9999;");
        ui->phone->setToolTip("Телефон уже существует в базе");
        QMessageBox::warning(this, "Ошибка", "Клиент с таким телефоном уже существует!");
        return;
    }

    if (main) {
        main->AddClient(surname, name, phone, address);
    }

    clearFields();
}

void AddWindow::resetFieldStyles() {
    QString defaultStyle = "background: white;";
    ui->surname->setStyleSheet(defaultStyle);
    ui->name->setStyleSheet(defaultStyle);
    ui->phone->setStyleSheet(defaultStyle);
    ui->address->setStyleSheet(defaultStyle);
}

bool AddWindow::validateField(QLineEdit* field, const QString& value, const QString& errorMessage) {
    if (value.isEmpty()) {
        field->setStyleSheet("background: #FF9999;"); // Мягкий красный цвет
        field->setToolTip(errorMessage);
        return true;
    }
    field->setToolTip("");
    return false;
}

void AddWindow::clearFields() {
    ui->surname->clear();
    ui->name->clear();
    ui->phone->clear();
    ui->address->clear();
}
