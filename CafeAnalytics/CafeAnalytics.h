#ifndef CAFEANALYTICS_H
#define CAFEANALYTICS_H

#include <QMainWindow>
#include "ui_CafeAnalytics.h"

class CafeAnalytics : public QMainWindow
{
    Q_OBJECT

public:
    CafeAnalytics(QWidget* parent = nullptr);
    ~CafeAnalytics();

private slots:
    void on_pushButton_clicked();

private:
    Ui::CafeAnalyticsClass ui;
};

#endif