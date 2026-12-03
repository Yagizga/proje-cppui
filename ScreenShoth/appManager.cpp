#include <QMainWindow>
#include <QWidget>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>


class AppManager{

public :

    AppManager(){

        setupUI();
    }

    void show(){
        mainWindow->show();
    }

private :

    QMainWindow *mainWindow;
    QWidget *centralWidget;
    QVBoxLayout *mainLayout;


    QLabel *titleLabel;
    QPushButton *screenShotButton;


    void setupUI(){

        mainWindow = new QMainWindow();
        centralWidget->setLayout(mainLayout);
        mainWindow->setCentralWidget(centralWidget);

        titleLabel = new QLabel("Take Screenshot App");
        titleLabel->setAlignment(Qt::AlignCenter);
        titleLabel->setStyleSheet("font-size:24px;color:blue");
        mainLayout->addWidget(titleLabel);

        screenShotButton = new QPushButton("Take Screenshot");
        screenShotButton->setStyleSheet(
            "font-size:18px;"
            "color:white;"
            "background-color:green"
            );
         mainLayout->addWidget(screenShotButton);

    }
};