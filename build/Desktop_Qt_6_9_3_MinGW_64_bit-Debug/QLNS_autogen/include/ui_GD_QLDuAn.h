/********************************************************************************
** Form generated from reading UI file 'GD_QLDuAn.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GD_QLDUAN_H
#define UI_GD_QLDUAN_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GD_QLDuAn
{
public:
    QVBoxLayout *verticalLayout_2;
    QFrame *topBarFrame;
    QHBoxLayout *topBar;
    QLineEdit *lineEditSearch;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnRefresh;
    QFrame *actionFrame;
    QHBoxLayout *actionLayout;
    QPushButton *btnAddProject;
    QPushButton *btnEditProject;
    QPushButton *btnDeleteProject;
    QPushButton *btnDetailProject;
    QPushButton *btnCompleteProject;
    QSpacerItem *horizontalSpacer_2;
    QGroupBox *groupBox_Input;
    QVBoxLayout *verticalLayout_3;
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *txtMaDA;
    QLabel *label_2;
    QLineEdit *txtTenDA;
    QLabel *label_3;
    QDateEdit *dateNgayBD;
    QLabel *label_4;
    QDateEdit *dateNgayKT;
    QLabel *label_5;
    QComboBox *comboNguoiPT;
    QLabel *label_6;
    QDoubleSpinBox *spinKinhPhi;
    QLabel *label_members;
    QHBoxLayout *horizontalLayout_members;
    QLineEdit *txtMembers;
    QPushButton *btnSelectMembers;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *btnSaveChanges;
    QPushButton *btnCancelChanges;
    QTableWidget *tableProjects;

    void setupUi(QWidget *GD_QLDuAn)
    {
        if (GD_QLDuAn->objectName().isEmpty())
            GD_QLDuAn->setObjectName("GD_QLDuAn");
        GD_QLDuAn->resize(1042, 744);
        verticalLayout_2 = new QVBoxLayout(GD_QLDuAn);
        verticalLayout_2->setSpacing(12);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(12, 12, 12, 12);
        topBarFrame = new QFrame(GD_QLDuAn);
        topBarFrame->setObjectName("topBarFrame");
        topBar = new QHBoxLayout(topBarFrame);
        topBar->setObjectName("topBar");
        lineEditSearch = new QLineEdit(topBarFrame);
        lineEditSearch->setObjectName("lineEditSearch");
        lineEditSearch->setMinimumSize(QSize(350, 0));
        lineEditSearch->setClearButtonEnabled(true);

        topBar->addWidget(lineEditSearch);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        topBar->addItem(horizontalSpacer);

        btnRefresh = new QPushButton(topBarFrame);
        btnRefresh->setObjectName("btnRefresh");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/refresh.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnRefresh->setIcon(icon);

        topBar->addWidget(btnRefresh);


        verticalLayout_2->addWidget(topBarFrame);

        actionFrame = new QFrame(GD_QLDuAn);
        actionFrame->setObjectName("actionFrame");
        actionLayout = new QHBoxLayout(actionFrame);
        actionLayout->setObjectName("actionLayout");
        btnAddProject = new QPushButton(actionFrame);
        btnAddProject->setObjectName("btnAddProject");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/add.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnAddProject->setIcon(icon1);

        actionLayout->addWidget(btnAddProject);

        btnEditProject = new QPushButton(actionFrame);
        btnEditProject->setObjectName("btnEditProject");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/edit.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnEditProject->setIcon(icon2);

        actionLayout->addWidget(btnEditProject);

        btnDeleteProject = new QPushButton(actionFrame);
        btnDeleteProject->setObjectName("btnDeleteProject");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icons/delete.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnDeleteProject->setIcon(icon3);

        actionLayout->addWidget(btnDeleteProject);

        btnDetailProject = new QPushButton(actionFrame);
        btnDetailProject->setObjectName("btnDetailProject");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icons/detail.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnDetailProject->setIcon(icon4);

        actionLayout->addWidget(btnDetailProject);

        btnCompleteProject = new QPushButton(actionFrame);
        btnCompleteProject->setObjectName("btnCompleteProject");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icons/check.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnCompleteProject->setIcon(icon5);

        actionLayout->addWidget(btnCompleteProject);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        actionLayout->addItem(horizontalSpacer_2);


        verticalLayout_2->addWidget(actionFrame);

        groupBox_Input = new QGroupBox(GD_QLDuAn);
        groupBox_Input->setObjectName("groupBox_Input");
        verticalLayout_3 = new QVBoxLayout(groupBox_Input);
        verticalLayout_3->setObjectName("verticalLayout_3");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label = new QLabel(groupBox_Input);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        txtMaDA = new QLineEdit(groupBox_Input);
        txtMaDA->setObjectName("txtMaDA");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, txtMaDA);

        label_2 = new QLabel(groupBox_Input);
        label_2->setObjectName("label_2");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_2);

        txtTenDA = new QLineEdit(groupBox_Input);
        txtTenDA->setObjectName("txtTenDA");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, txtTenDA);

        label_3 = new QLabel(groupBox_Input);
        label_3->setObjectName("label_3");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_3);

        dateNgayBD = new QDateEdit(groupBox_Input);
        dateNgayBD->setObjectName("dateNgayBD");
        dateNgayBD->setCalendarPopup(true);

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, dateNgayBD);

        label_4 = new QLabel(groupBox_Input);
        label_4->setObjectName("label_4");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, label_4);

        dateNgayKT = new QDateEdit(groupBox_Input);
        dateNgayKT->setObjectName("dateNgayKT");
        dateNgayKT->setCalendarPopup(true);

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, dateNgayKT);

        label_5 = new QLabel(groupBox_Input);
        label_5->setObjectName("label_5");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, label_5);

        comboNguoiPT = new QComboBox(groupBox_Input);
        comboNguoiPT->setObjectName("comboNguoiPT");

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, comboNguoiPT);

        label_6 = new QLabel(groupBox_Input);
        label_6->setObjectName("label_6");

        formLayout->setWidget(5, QFormLayout::ItemRole::LabelRole, label_6);

        spinKinhPhi = new QDoubleSpinBox(groupBox_Input);
        spinKinhPhi->setObjectName("spinKinhPhi");
        spinKinhPhi->setDecimals(0);
        spinKinhPhi->setMaximum(999999999990.000000000000000);
        spinKinhPhi->setSingleStep(1000000.000000000000000);

        formLayout->setWidget(5, QFormLayout::ItemRole::FieldRole, spinKinhPhi);

        label_members = new QLabel(groupBox_Input);
        label_members->setObjectName("label_members");

        formLayout->setWidget(6, QFormLayout::ItemRole::LabelRole, label_members);

        horizontalLayout_members = new QHBoxLayout();
        horizontalLayout_members->setObjectName("horizontalLayout_members");
        txtMembers = new QLineEdit(groupBox_Input);
        txtMembers->setObjectName("txtMembers");
        txtMembers->setReadOnly(true);

        horizontalLayout_members->addWidget(txtMembers);

        btnSelectMembers = new QPushButton(groupBox_Input);
        btnSelectMembers->setObjectName("btnSelectMembers");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/icons/users.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnSelectMembers->setIcon(icon6);

        horizontalLayout_members->addWidget(btnSelectMembers);


        formLayout->setLayout(6, QFormLayout::ItemRole::FieldRole, horizontalLayout_members);


        verticalLayout_3->addLayout(formLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        btnSaveChanges = new QPushButton(groupBox_Input);
        btnSaveChanges->setObjectName("btnSaveChanges");

        horizontalLayout->addWidget(btnSaveChanges);

        btnCancelChanges = new QPushButton(groupBox_Input);
        btnCancelChanges->setObjectName("btnCancelChanges");

        horizontalLayout->addWidget(btnCancelChanges);


        verticalLayout_3->addLayout(horizontalLayout);


        verticalLayout_2->addWidget(groupBox_Input);

        tableProjects = new QTableWidget(GD_QLDuAn);
        if (tableProjects->columnCount() < 6)
            tableProjects->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableProjects->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tableProjects->setObjectName("tableProjects");
        tableProjects->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableProjects->setAlternatingRowColors(true);
        tableProjects->setSelectionMode(QAbstractItemView::SingleSelection);
        tableProjects->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableProjects->setSortingEnabled(true);
        tableProjects->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_2->addWidget(tableProjects);


        retranslateUi(GD_QLDuAn);

        QMetaObject::connectSlotsByName(GD_QLDuAn);
    } // setupUi

    void retranslateUi(QWidget *GD_QLDuAn)
    {
        GD_QLDuAn->setWindowTitle(QCoreApplication::translate("GD_QLDuAn", "Form", nullptr));
        lineEditSearch->setPlaceholderText(QCoreApplication::translate("GD_QLDuAn", "T\303\254m ki\341\272\277m theo t\303\252n, m\303\243 d\341\273\261 \303\241n...", nullptr));
        btnRefresh->setText(QCoreApplication::translate("GD_QLDuAn", "L\303\240m m\341\273\233i", nullptr));
        btnAddProject->setText(QCoreApplication::translate("GD_QLDuAn", "Th\303\252m D\341\273\261 \303\201n", nullptr));
        btnEditProject->setText(QCoreApplication::translate("GD_QLDuAn", "S\341\273\255a", nullptr));
        btnDeleteProject->setText(QCoreApplication::translate("GD_QLDuAn", "X\303\263a", nullptr));
        btnDetailProject->setText(QCoreApplication::translate("GD_QLDuAn", "Chi Ti\341\272\277t", nullptr));
        btnCompleteProject->setText(QCoreApplication::translate("GD_QLDuAn", "Ho\303\240n Th\303\240nh", nullptr));
        groupBox_Input->setTitle(QCoreApplication::translate("GD_QLDuAn", "Th\303\264ng Tin D\341\273\261 \303\201n", nullptr));
        label->setText(QCoreApplication::translate("GD_QLDuAn", "M\303\243 D\341\273\261 \303\201n:", nullptr));
        txtMaDA->setPlaceholderText(QCoreApplication::translate("GD_QLDuAn", "VD: DA001", nullptr));
        label_2->setText(QCoreApplication::translate("GD_QLDuAn", "T\303\252n D\341\273\261 \303\201n:", nullptr));
        txtTenDA->setPlaceholderText(QCoreApplication::translate("GD_QLDuAn", "VD: X\303\242y d\341\273\261ng h\341\273\207 th\341\273\221ng ABC", nullptr));
        label_3->setText(QCoreApplication::translate("GD_QLDuAn", "Ng\303\240y B\341\272\257t \304\220\341\272\247u:", nullptr));
        dateNgayBD->setDisplayFormat(QCoreApplication::translate("GD_QLDuAn", "dd/MM/yyyy", nullptr));
        label_4->setText(QCoreApplication::translate("GD_QLDuAn", "Ng\303\240y K\341\272\277t Th\303\272c:", nullptr));
        dateNgayKT->setDisplayFormat(QCoreApplication::translate("GD_QLDuAn", "dd/MM/yyyy", nullptr));
        label_5->setText(QCoreApplication::translate("GD_QLDuAn", "Ng\306\260\341\273\235i Ph\341\273\245 Tr\303\241ch:", nullptr));
        label_6->setText(QCoreApplication::translate("GD_QLDuAn", "Kinh Ph\303\255 (VND):", nullptr));
        spinKinhPhi->setSuffix(QCoreApplication::translate("GD_QLDuAn", " VND", nullptr));
        label_members->setText(QCoreApplication::translate("GD_QLDuAn", "Th\303\240nh vi\303\252n:", nullptr));
        txtMembers->setPlaceholderText(QCoreApplication::translate("GD_QLDuAn", "Ch\306\260a c\303\263 th\303\240nh vi\303\252n n\303\240o...", nullptr));
        btnSelectMembers->setText(QCoreApplication::translate("GD_QLDuAn", "Ch\341\273\215n...", nullptr));
        btnSaveChanges->setText(QCoreApplication::translate("GD_QLDuAn", "L\306\260u Thay \304\220\341\273\225i", nullptr));
        btnCancelChanges->setText(QCoreApplication::translate("GD_QLDuAn", "H\341\273\247y", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableProjects->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("GD_QLDuAn", "M\303\243 DA", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableProjects->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("GD_QLDuAn", "T\303\252n D\341\273\261 \303\201n", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableProjects->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("GD_QLDuAn", "Ng\306\260\341\273\235i Ph\341\273\245 Tr\303\241ch", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableProjects->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("GD_QLDuAn", "Ng\303\240y B\341\272\257t \304\220\341\272\247u", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableProjects->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("GD_QLDuAn", "Tr\341\272\241ng Th\303\241i", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableProjects->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("GD_QLDuAn", "S\341\273\221 L\306\260\341\273\243ng TV", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GD_QLDuAn: public Ui_GD_QLDuAn {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GD_QLDUAN_H
