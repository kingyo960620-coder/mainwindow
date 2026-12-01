#ifndef DESIGNWINDOW_H
#define DESIGNWINDOW_H

#include <QMainWindow>
#include "ui_designwindow.h"

class designwindow : public QMainWindow, public Ui::designwindow
{
    Q_OBJECT

public:
    explicit designwindow(QWidget *parent = nullptr);
    ~designwindow() override;

private slots:
    void onOpen();
    void onSave();
};

#endif // DESIGNWINDOW_H