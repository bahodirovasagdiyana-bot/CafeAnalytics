#pragma once

#include <QMainWindow>
#include "ui_add.h"

class add : public QMainWindow
{
	Q_OBJECT

public:
	add(QWidget *parent = nullptr);
	~add();
private slots:
	void on_add2_clicked();

private:
	Ui::addClass ui;
};

