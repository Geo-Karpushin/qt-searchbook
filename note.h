#ifndef NOTE_H
#define NOTE_H

#include <QMainWindow>
#include <QVector>
#include <QString>
#include "client.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Note;
}
QT_END_NAMESPACE

class Note : public QMainWindow
{
    Q_OBJECT

public:
    Note(QWidget *parent = nullptr);
    ~Note();
    QVector<Client> GetClients();
    void AddClient(QString surname, QString name, QString phone, QString address);
    void ReplaceClients(QVector<Client> c);
    void SqueezeClients(QVector<Client> c);
    bool PhoneExists(const QString phone) const;

private slots:
    void search();
    void add();

private:
    Ui::Note *ui;
    QVector<Client> clients;
    void updateClientsTable();
};
#endif // NOTE_H
