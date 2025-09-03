#include "results.h"
#include "ui_results.h"

Results::Results(Note* mainWindow, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Results)
    , main(mainWindow)
{
    ui->setupUi(this);
    updateClientsTable();
}

Results::~Results()
{
    delete ui;
}

void Results::ReplaceClients(QVector<Client> c) {
    clients = c;
    updateClientsTable();
}

void Results::updateClientsTable() {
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

void Results::deleteElems() {
    main->SqueezeClients(clients);
    this->close();
}
