#ifndef RESULTS_H
#define RESULTS_H

#include <QMainWindow>
#include "note.h"
#include "client.h"
#include <QVector>

namespace Ui {
class Results;
}

class Results : public QMainWindow
{
    Q_OBJECT

public:
    explicit Results(Note* mainWindow, QWidget *parent = nullptr);
    ~Results();
    void ReplaceClients(QVector<Client> c);

private slots:
    void deleteElems();

private:
    Ui::Results *ui;
    Note* main;
    QVector<Client> clients;
    void updateClientsTable();
};

#endif // RESULTS_H
