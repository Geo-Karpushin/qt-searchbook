#include "note.h"
#include "ui_note.h"
#include "searchwindow.h"
#include "addwindow.h"

Note::Note(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Note)
{
    ui->setupUi(this);
    updateClientsTable();
}

Note::~Note()
{
    delete ui;
}

void Note::AddClient(QString surname, QString name, QString phone, QString address) {
    clients.append(Client(surname, name, phone, address));
    updateClientsTable();
}

QVector<Client> Note::GetClients() {
    return clients;
}

void Note::ReplaceClients(QVector<Client> c) {
    clients = c;
    updateClientsTable();
}

void Note::search() {
    SearchWindow* w = new SearchWindow(this);
    w->show();
}

void Note::add() {
    AddWindow* w = new AddWindow(this);
    w->show();
}

void Note::updateClientsTable() {
    QTableWidget *table = ui->clientsTable;

    table->setRowCount(0);
    table->setColumnCount(4);

    QStringList headers;
    headers << "Фамилия" << "Имя" << "Телефон" << "Адрес";
    table->setHorizontalHeaderLabels(headers);

    for (Client &client : clients) {
        int row = table->rowCount();
        table->insertRow(row);

        table->setItem(row, 0, new QTableWidgetItem(client.GetSurname()));
        table->setItem(row, 1, new QTableWidgetItem(client.GetName()));
        table->setItem(row, 2, new QTableWidgetItem(client.GetPhone()));
        table->setItem(row, 3, new QTableWidgetItem(client.GetAddress()));
    }

    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    table->setSelectionBehavior(QAbstractItemView::SelectRows);
}

bool Note::PhoneExists(const QString phone) const {
    for (Client client : clients) {
        if (client.GetPhone().compare(phone, Qt::CaseInsensitive) == 0) {
            return true;
        }
    }
    return false;
}

void Note::SqueezeClients(QVector<Client> c) {
    QSet<QString> existingPhones;
    for (Client client : c) {
        existingPhones.insert(client.GetPhone().toLower());
    }

    QVector<Client> filteredClients;
    for (Client client : clients) {
        if (!existingPhones.contains(client.GetPhone().toLower())) {
            filteredClients.append(client);
        }
    }

    clients = filteredClients;
    updateClientsTable();
}
