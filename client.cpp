#include "client.h"
#include <QString>

Client::Client(QString surname, QString name, QString phone, QString address) : surname(surname), name(name), phone(phone), address(address) {

}

QString Client::GetSurname() {
    return surname;
}

QString Client::GetName() {
    return name;
}

QString Client::GetPhone() {
    return phone;
}

QString Client::GetAddress() {
    return address;
}

void Client::SetSurname(QString surname) {
    this->surname = surname;
}

void Client::SetName(QString name) {
    this->name = name;
}

void Client::SetPhone(QString phone) {
    this->phone = phone;
}

void Client::SetAddress(QString address) {
    this->address = address;
}
