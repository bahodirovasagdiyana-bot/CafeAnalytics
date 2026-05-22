#pragma once

#include <QMainWindow>
#include "ui_addsale.h"

class addsale : public QMainWindow
{
	Q_OBJECT

public:
	addsale(QWidget *parent = nullptr);
	~addsale();
private slots:
	void on_close_clicked();
private:
	Ui::addsaleClass ui;
};

