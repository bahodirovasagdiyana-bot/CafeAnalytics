#pragma once

#include <QMainWindow>
#include "ui_MainMenu.h"
#include "ui_CafeAnalytics.h"
#include "ui_Menu.h"

class MainMenu : public QMainWindow
{
	Q_OBJECT

public:
	MainMenu(QWidget *parent = nullptr);
	~MainMenu();
private slots:
	void on_pushButton2_clicked();
private:
	Ui::MainMenuClass ui;
};

