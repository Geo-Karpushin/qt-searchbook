#ifndef ADDWINDOW_H
#define ADDWINDOW_H

#include <QMainWindow>
#include <QLineEdit>
#include "note.h"

namespace Ui {
class AddWindow;
}

class AddWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit AddWindow(Note* mainWindow, QWidget *parent = nullptr);
    ~AddWindow();

private slots:
    void add();

private:
    Ui::AddWindow *ui;
    Note* main;

    void resetFieldStyles();
    bool validateField(QLineEdit* field, const QString& value, const QString& errorMessage);
    void clearFields();
};

#endif // ADDWINDOW_H
