#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_pushButton_clicked()
{
    double first_number = ui->first_number_line_edit->text().toDouble();
    double second_number = ui->second_number_line_edit->text().toDouble();

    double result = first_number + second_number;
    ui->result_label->setText(QString::number(result));
}


void Widget::on_pushButton_2_clicked()
{
    double first_number = ui->first_number_line_edit->text().toDouble();
    double second_number = ui->second_number_line_edit->text().toDouble();

    double result = first_number - second_number;
    ui->result_label->setText(QString::number(result));
}


void Widget::on_pushButton_3_clicked()
{
    double first_number = ui->first_number_line_edit->text().toDouble();
    double second_number = ui->second_number_line_edit->text().toDouble();

    double result = first_number * second_number;
    ui->result_label->setText(QString::number(result));
}


void Widget::on_pushButton_4_clicked()
{
    double first_number = ui->first_number_line_edit->text().toDouble();
    double second_number = ui->second_number_line_edit->text().toDouble();

    double result = first_number / second_number;
    ui->result_label->setText(QString::number(result));
}

