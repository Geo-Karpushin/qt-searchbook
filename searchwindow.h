#ifndef SEARCHWINDOW_H
#define SEARCHWINDOW_H

#include <QMainWindow>
#include "client.h"
#include "note.h"

namespace Ui {
class SearchWindow;
}

class SearchWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit SearchWindow(Note* mainWindow, QWidget *parent = nullptr);
    ~SearchWindow();

private slots:
    void search();

private:
    Ui::SearchWindow *ui;
    Note* main;
};

#endif // SEARCHWINDOW_H
