#include "mainwindow.h"
#include "ui_mainwindow.h"

double first;
QString currentOperation = "";
bool waitingForSecondNumber = false;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->pushButton_0,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_1,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_2,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_3,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_4,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_5,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_6,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_7,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_8,SIGNAL(clicked()),this,SLOT(digits_numbers()));
    connect(ui->pushButton_9,SIGNAL(clicked()),this,SLOT(digits_numbers()));

    connect(ui->pushButton_plus,SIGNAL(clicked()),this,SLOT(math_operations()));
    connect(ui->pushButton_minus,SIGNAL(clicked()),this,SLOT(math_operations()));
    connect(ui->pushButton_mult,SIGNAL(clicked()),this,SLOT(math_operations()));
    connect(ui->pushButton_div,SIGNAL(clicked()),this,SLOT(math_operations()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::digits_numbers()
{
    QPushButton *button = (QPushButton *)sender();

    if (waitingForSecondNumber) {
        ui->result_show->setText("");
        waitingForSecondNumber = false;
    }

    double all;
    QString label;
    if (ui->result_show->text() == "0" || ui->result_show->text().isEmpty()) {
        all = button->text().toDouble();
    } else {
        all = (ui->result_show->text() + button->text()).toDouble();
    }

    label = QString::number(all, 'g', 12);
    ui->result_show->setText(label);
}

void MainWindow::on_pushButton_dot_clicked()
{
    if(!(ui->result_show->text().contains('.'))){
        if (waitingForSecondNumber || ui->result_show->text().isEmpty()) {
            ui->result_show->setText("0");
            waitingForSecondNumber = false;
        }
        ui->result_show->setText(ui->result_show->text()+'.');
    }
}

void MainWindow::on_pushButton_plumin_clicked()
{
    double all;
    QString label;
    all = (ui->result_show->text()).toDouble();
    all = all * -1;
    label = QString::number(all, 'g', 12);

    ui->result_show->setText(label);
}

void MainWindow::on_pushButton_pers_clicked()
{
    double all;
    QString label;
    all = (ui->result_show->text()).toDouble();
    all = all * 0.01;
    label = QString::number(all, 'g', 12);

    ui->result_show->setText(label);
}

void MainWindow::math_operations()
{
    QPushButton *button = (QPushButton *)sender();

    first = ui->result_show->text().toDouble();
    ui->result_show->setText("");

    button->setChecked(true);

    if (button == ui->pushButton_plus) {
        currentOperation = "+";
    } else if (button == ui->pushButton_minus) {
        currentOperation = "-";
    } else if (button == ui->pushButton_mult) {
        currentOperation = "*";
    } else if (button == ui->pushButton_div) {
        currentOperation = "/";
    }

    waitingForSecondNumber = true;
}

void MainWindow::on_pushButton_eaqule_clicked()
{
    if (currentOperation.isEmpty()) {
        return;
    }

    double nlabel, second;
    QString label;
    second = ui->result_show->text().toDouble();

    if(currentOperation == "+"){
        nlabel = first + second;
        label = QString::number(nlabel, 'g', 12);
        ui->result_show->setText(label);

        first = nlabel;
        waitingForSecondNumber = true;

    }else if(currentOperation == "-"){
        nlabel = first - second;
        label = QString::number(nlabel, 'g', 12);
        ui->result_show->setText(label);

        first = nlabel;
        waitingForSecondNumber = true;

    }else if(currentOperation == "*"){
        nlabel = first * second;
        label = QString::number(nlabel, 'g', 12);
        ui->result_show->setText(label);

        first = nlabel;
        waitingForSecondNumber = true;

    }else if(currentOperation == "/"){
        if (second == 0) {
            ui->result_show->setText("Error");
            currentOperation = "";
            waitingForSecondNumber = false;
        } else {
            nlabel = first / second;
            label = QString::number(nlabel, 'g', 12);
            ui->result_show->setText(label);

            first = nlabel;
            waitingForSecondNumber = true;
        }
    }
}

void MainWindow::on_pushButton_clear_clicked()
{
    ui->result_show->setText("0");
    first = 0;
    currentOperation = "";
    waitingForSecondNumber = false;
}
