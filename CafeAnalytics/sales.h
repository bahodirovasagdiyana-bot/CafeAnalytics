#pragma once

#include <QMainWindow>
#include "ui_sales.h"

class sales : public QMainWindow
{
	Q_OBJECT

public:
	sales(QWidget *parent = nullptr);
	~sales();
private slots:
	void on_addsale_clicked();

private:
	Ui::salesClass ui;
};

