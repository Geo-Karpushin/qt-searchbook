#ifndef CLIENT_H
#define CLIENT_H

#include <QString>

class Client
{
private:
    QString surname;
    QString name;
    QString phone;
    QString address;
public:
    QString GetSurname();
    QString GetName();
    QString GetPhone();
    QString GetAddress();
    void SetSurname(QString surname);
    void SetName(QString name);
    void SetPhone(QString phone);
    void SetAddress(QString address);
    Client(QString surname, QString name, QString phone, QString address);
};

#endif // CLIENT_H
