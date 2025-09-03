#include "searchwindow.h"
#include "ui_searchwindow.h"
#include "client.h"
#include "results.h"

#include <QVector>

SearchWindow::SearchWindow(Note* mainWindow, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::SearchWindow)
    , main(mainWindow)
{
    ui->setupUi(this);
}

SearchWindow::~SearchWindow()
{
    delete ui;
}

void SearchWindow::search() {
    QVector<Client> searched_clients;

    QString surname_filter = ui->surname->text().trimmed();
    QString name_filter = ui->name->text().trimmed();
    QString phone_filter = ui->phone->text().trimmed();
    QString address_filter = ui->address->text().trimmed();

    for (Client &client : main->GetClients()) {
        bool match = false;

        if (!surname_filter.isEmpty() &&
            client.GetSurname().contains(surname_filter, Qt::CaseInsensitive)) {
            match = true;
        }

        if (!name_filter.isEmpty() &&
            client.GetName().contains(name_filter, Qt::CaseInsensitive)) {
            match = true;
        }

        if (!phone_filter.isEmpty() &&
            client.GetPhone().contains(phone_filter, Qt::CaseInsensitive)) {
            match = true;
        }

        if (!address_filter.isEmpty() &&
            client.GetAddress().contains(address_filter, Qt::CaseInsensitive)) {
            match = true;
        }

        if (match) {
            searched_clients.append(client);
        }
    }

    Results* res = new Results(main);
    res->ReplaceClients(searched_clients);
    res->show();
    this->close();
}
