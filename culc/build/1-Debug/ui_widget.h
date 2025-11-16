/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.17
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *first_number_line_edit;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_3;
    QLineEdit *second_number_line_edit;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *result_label;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(766, 697);
        verticalLayout = new QVBoxLayout(Widget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(Widget);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout->addWidget(label);

        first_number_line_edit = new QLineEdit(Widget);
        first_number_line_edit->setObjectName(QString::fromUtf8("first_number_line_edit"));

        horizontalLayout->addWidget(first_number_line_edit);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_3 = new QLabel(Widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_3->addWidget(label_3);

        second_number_line_edit = new QLineEdit(Widget);
        second_number_line_edit->setObjectName(QString::fromUtf8("second_number_line_edit"));

        horizontalLayout_3->addWidget(second_number_line_edit);


        verticalLayout->addLayout(horizontalLayout_3);

        pushButton = new QPushButton(Widget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        verticalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(Widget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        verticalLayout->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(Widget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

        verticalLayout->addWidget(pushButton_3);

        pushButton_4 = new QPushButton(Widget);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));

        verticalLayout->addWidget(pushButton_4);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(Widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_2->addWidget(label_2);

        result_label = new QLineEdit(Widget);
        result_label->setObjectName(QString::fromUtf8("result_label"));

        horizontalLayout_2->addWidget(result_label);


        verticalLayout->addLayout(horizontalLayout_2);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "\320\237\320\265\321\200\320\262\320\276\320\265 \321\201\320\273\320\260\320\263\320\260\320\265\320\274\320\276\320\265: ", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "\320\222\321\202\320\276\321\200\320\276\320\265 \321\201\320\273\320\260\320\263\320\260\320\265\320\274\320\276\320\265: ", nullptr));
        pushButton->setText(QCoreApplication::translate("Widget", "\320\241\320\273\320\276\320\266\320\270\321\202\321\214", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Widget", "\320\222\321\213\321\207\320\265\321\201\321\202\321\214", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Widget", "\320\243\320\274\320\275\320\276\320\266\320\270\321\202\321\214", nullptr));
        pushButton_4->setText(QCoreApplication::translate("Widget", "\320\237\320\276\320\264\320\265\320\273\320\270\321\202\321\214", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "\320\240\320\265\320\267\321\203\320\273\321\214\321\202\320\260\321\202:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
