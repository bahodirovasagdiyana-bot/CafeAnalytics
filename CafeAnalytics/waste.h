#pragma once

#include <QMainWindow>
#include "ui_waste.h"

class waste : public QMainWindow
{
	Q_OBJECT

public:
	waste(QWidget *parent = nullptr);
	~waste();

private:
	Ui::wasteClass ui;
};

