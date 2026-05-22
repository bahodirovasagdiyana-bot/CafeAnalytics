#pragma once

#include <QMainWindow>
#include "ui_Menu.h"
#include "ui_MainMenu.h"

class Menu : public QMainWindow
{
	Q_OBJECT

public:
	Menu(QWidget *parent = nullptr);
	~Menu();
private slots:
	void on_add_clicked();
private:
	Ui::MenuClass ui;
};

