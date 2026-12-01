#include "designwindow.h"
#include <QFileDialog>
#include <QPixmap>

designwindow::designwindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUi(this);

    // 連接 QAction 信號與槽
    connect(actionOpen, &QAction::triggered, this, &designwindow::onOpen);
    connect(actionSave, &QAction::triggered, this, &designwindow::onSave);
    connect(actionExit, &QAction::triggered, this, &QWidget::close);
}

designwindow::~designwindow()
{
}

void designwindow::onOpen()
{
    // 預留開啟影像功能，可於 centralWidget 的 imageLabel 顯示圖片
    QString fileName = QFileDialog::getOpenFileName(
        this, tr("Open Image"), "", tr("Image Files (*.png *.jpg *.bmp)"));
    if (!fileName.isEmpty()) {
        QPixmap pixmap(fileName);
        imageLabel->setPixmap(pixmap.scaled(
            imageLabel->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation));
    }
}

void designwindow::onSave()
{
    // 預留儲存影像功能
    QString fileName = QFileDialog::getSaveFileName(
        this, tr("Save Image"), "", tr("PNG (*.png);;JPEG (*.jpg);;BMP (*.bmp)"));
    if (!fileName.isEmpty() && !imageLabel->pixmap().isNull()) {
        imageLabel->pixmap().save(fileName);
    }
}