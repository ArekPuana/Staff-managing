/********************************************************************************
** Form generated from reading UI file 'GD_Qly.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GD_QLY_H
#define UI_GD_QLY_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GD_Qly
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_main;
    QFrame *navFrame;
    QVBoxLayout *verticalLayout;
    QLabel *headerLabel;
    QPushButton *btnNavEmployees;
    QPushButton *btnNavMyProfile;
    QPushButton *btnNavAttendance;
    QPushButton *btnNavLeaveApproval;
    QPushButton *btnNavProjects;
    QPushButton *btnNavDepartments;
    QSpacerItem *verticalSpacer;
    QPushButton *btnNavSettings;
    QStackedWidget *mainStackedWidget;
    QWidget *page_employees;
    QVBoxLayout *verticalLayout_2;
    QFrame *topBarFrame;
    QHBoxLayout *topBar;
    QLineEdit *lineEditSearch;
    QComboBox *comboFilterPhongBan;
    QComboBox *comboFilterChucVu;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnExport;
    QPushButton *btnRefresh;
    QFrame *actionFrame;
    QHBoxLayout *actionLayout;
    QPushButton *btnAdd;
    QPushButton *btnEdit;
    QPushButton *btnDelete;
    QPushButton *btnDetail;
    QSpacerItem *horizontalSpacer_2;
    QTableWidget *tableEmployees;
    QWidget *page_attendance;
    QVBoxLayout *verticalLayout_3;
    QFrame *frame_filter_chamcong;
    QHBoxLayout *horizontalLayout;
    QLabel *label_chonNV;
    QComboBox *comboChamCongNhanVien;
    QLabel *label_chonNgay;
    QDateEdit *dateEditChamCong;
    QPushButton *btnLoadChamCong;
    QSpacerItem *horizontalSpacer_3;
    QTableWidget *tableChamCongTongHop;
    QWidget *page_leave_approval;
    QVBoxLayout *verticalLayout_leave_approval;
    QLabel *label_leave_approval_title;
    QFrame *frame_leave_actions;
    QHBoxLayout *horizontalLayout_leave;
    QPushButton *btnApproveLeave;
    QPushButton *btnRejectLeave;
    QPushButton *btnLoadLeaveRequests;
    QSpacerItem *horizontalSpacer_leave;
    QTableWidget *tableLeaveRequests;
    QWidget *page_settings;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_4;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *GD_Qly)
    {
        if (GD_Qly->objectName().isEmpty())
            GD_Qly->setObjectName("GD_Qly");
        GD_Qly->resize(1280, 800);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/app-icon.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        GD_Qly->setWindowIcon(icon);
        GD_Qly->setStyleSheet(QString::fromUtf8("/* --- Global Styles --- */\n"
"QWidget {\n"
"    font-family: \"Segoe UI\", Arial, sans-serif;\n"
" font-size: 10pt;\n"
"    color: #333;\n"
"}\n"
"\n"
"QMainWindow {\n"
"    background-color: #f0f2f5;\n"
" }\n"
"\n"
"/* --- Navigation Sidebar --- */\n"
"#navFrame {\n"
"    background-color: #ffffff;\n"
"    border-right: 1px solid #e0e0e0;\n"
" }\n"
"\n"
"#navFrame QPushButton {\n"
"    text-align: left;\n"
"    padding: 12px 20px;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    background-color: transparent;\n"
"    font-weight: 500;\n"
" }\n"
"\n"
"#navFrame QPushButton:hover {\n"
"    background-color: #f0f2f5;\n"
"}\n"
"\n"
"#navFrame QPushButton:checked {\n"
"    background-color: #e6f2ff;\n"
"    color: #005a9e;\n"
"    font-weight: bold;\n"
" }\n"
"\n"
"#headerLabel {\n"
"    font-size: 14pt;\n"
"    font-weight: bold;\n"
"    color: #005a9e;\n"
"    padding: 10px;\n"
" }\n"
"\n"
"\n"
"/* --- Content Area --- */\n"
"#page_employees, #page_attendance, #page_projects, #page_leave_approval, #pa"
                        "ge_departments {\n"
"    background-color: #f0f2f5;\n"
" }\n"
"\n"
"QGroupBox {\n"
"    font-weight: bold;\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    margin-top: 10px;\n"
" }\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    padding: 0 10px;\n"
"    left: 10px;\n"
" }\n"
"\n"
"/* --- General Widgets (\304\220\303\203 S\341\273\254A) --- */\n"
"QLineEdit, QComboBox, QDateEdit, QDoubleSpinBox {\n"
"    border: 1px solid #dcdcdc;\n"
" border-radius: 8px;\n"
"    padding: 8px 12px;\n"
"    background-color: white;\n"
"}\n"
"QLineEdit:focus, QComboBox:focus, QDateEdit:focus, QDoubleSpinBox:focus {\n"
"    border: 1px solid #0078d7;\n"
" }\n"
"\n"
"/* Style cho m\305\251i t\303\252n c\341\273\247a QDateEdit */\n"
"QDateEdit::drop-down {\n"
"    subcontrol-origin: padding;\n"
"    subcontrol-position: top right;\n"
"    width: 20px;\n"
" border-left-width: 1px;\n"
"    border-left-color: #dcdcdc;\n"
""
                        "    border-left-style: solid;\n"
"    border-top-right-radius: 8px;\n"
"    border-bottom-right-radius: 8px;\n"
"}\n"
"QDateEdit::down-arrow {\n"
"    image: url(:/icons/calendar.svg);\n"
" /* Gi\341\272\243 s\341\273\255 b\341\272\241n c\303\263 icon n\303\240y */\n"
"    width: 14px;\n"
"    height: 14px;\n"
" }\n"
"\n"
"/* Style cho m\305\251i t\303\252n c\341\273\247a QDoubleSpinBox (M\341\273\232I) */\n"
"QDoubleSpinBox::up-button, QDoubleSpinBox::down-button {\n"
"    subcontrol-origin: padding;\n"
"    width: 20px;\n"
"    border-left-width: 1px;\n"
" border-left-color: #dcdcdc;\n"
"    border-left-style: solid;\n"
"}\n"
"QDoubleSpinBox::up-button {\n"
"    subcontrol-position: top right;\n"
"    border-top-right-radius: 8px;\n"
" }\n"
"QDoubleSpinBox::down-button {\n"
"    subcontrol-position: bottom right;\n"
"    border-bottom-right-radius: 8px;\n"
"}\n"
"QDoubleSpinBox::up-arrow {\n"
"    width: 10px;\n"
"    height: 10px;\n"
" /* (S\341\273\255 d\341\273\245ng m\305\251i t\303\252n m\341\272\267c \304"
                        "\221\341\273\213nh c\341\273\247a h\341\273\207 th\341\273\221ng) */\n"
"}\n"
"QDoubleSpinBox::down-arrow {\n"
"    width: 10px;\n"
"    height: 10px;\n"
" /* (S\341\273\255 d\341\273\245ng m\305\251i t\303\252n m\341\272\267c \304\221\341\273\213nh c\341\273\247a h\341\273\207 th\341\273\221ng) */\n"
"}\n"
"\n"
"\n"
"QPushButton {\n"
"    padding: 8px 18px;\n"
" border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    background-color: white;\n"
"    min-width: 80px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #f5f5f5;\n"
"    border-color: #c0c0c0;\n"
" }\n"
"QPushButton:pressed {\n"
"    background-color: #e0e0e0;\n"
"}\n"
"\n"
"\n"
"/* --- Specialized Buttons --- */\n"
"\n"
"/* --- Blue Buttons (\304\220\303\203 S\341\273\254A) --- */\n"
"QPushButton#btnAdd, QPushButton#btnAddProject {\n"
"    background-color: #0078d7;\n"
" color: white;\n"
"    border-color: #0078d7;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton#btnAdd:hover, QPushButton#btnAddProject:hover {\n"
"    background-color"
                        ": #005a9e;\n"
"    border-color: #004578;\n"
" }\n"
"\n"
"/* --- Red Buttons (\304\220\303\203 S\341\273\254A) --- */\n"
"QPushButton#btnDelete, QPushButton#btnDeleteProject, QPushButton#btnRejectLeave {\n"
"    background-color: #d9534f;\n"
"    color: white;\n"
"    border-color: #d9534f;\n"
" }\n"
"QPushButton#btnDelete:hover, QPushButton#btnDeleteProject:hover, QPushButton#btnRejectLeave:hover {\n"
"    background-color: #c9302c;\n"
"    border-color: #ac2925;\n"
" }\n"
"\n"
"/* --- Green Buttons (M\341\273\232I) --- */\n"
"QPushButton#btnSaveChanges, QPushButton#btnCompleteProject, QPushButton#btnApproveLeave {\n"
"    background-color: #28a745;\n"
" /* Green */\n"
"    color: white;\n"
"    border-color: #28a745;\n"
"    font-weight: bold;\n"
" }\n"
"QPushButton#btnSaveChanges:hover, QPushButton#btnCompleteProject:hover, QPushButton#btnApproveLeave:hover {\n"
"    background-color: #218838;\n"
"    border-color: #1e7e34;\n"
" }\n"
"\n"
"\n"
"/* --- Table --- */\n"
"QTableWidget {\n"
"    border: 1px soli"
                        "d #dcdcdc;\n"
"    border-radius: 8px;\n"
"    gridline-color: #e0e0e0;\n"
"    background-color: white;\n"
" }\n"
"QHeaderView::section {\n"
"    background-color: #f8f9fa;\n"
"    padding: 10px;\n"
"    border: none;\n"
"    border-bottom: 1px solid #dcdcdc;\n"
"    font-weight: bold;\n"
" }\n"
"QTableWidget::item {\n"
"    padding: 10px;\n"
"}\n"
"QTableWidget::item:selected {\n"
"    background-color: #cfe2ff;\n"
"    color: #000;\n"
" }\n"
"\n"
"/* --- ScrollBar --- */\n"
"QScrollBar:vertical {\n"
"    border: none;\n"
"    background: #f0f2f5;\n"
"    width: 10px;\n"
"    margin: 0px 0px 0px 0px;\n"
" }\n"
"QScrollBar::handle:vertical {\n"
"    background: #c0c0c0;\n"
"    min-height: 20px;\n"
"    border-radius: 5px;\n"
"}\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    height: 0px;\n"
" }"));
        centralwidget = new QWidget(GD_Qly);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_main = new QHBoxLayout(centralwidget);
        horizontalLayout_main->setSpacing(0);
        horizontalLayout_main->setObjectName("horizontalLayout_main");
        horizontalLayout_main->setContentsMargins(0, 0, 0, 0);
        navFrame = new QFrame(centralwidget);
        navFrame->setObjectName("navFrame");
        navFrame->setMinimumSize(QSize(220, 0));
        navFrame->setMaximumSize(QSize(220, 16777215));
        navFrame->setFrameShape(QFrame::StyledPanel);
        navFrame->setFrameShadow(QFrame::Raised);
        verticalLayout = new QVBoxLayout(navFrame);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(10, 10, 10, 10);
        headerLabel = new QLabel(navFrame);
        headerLabel->setObjectName("headerLabel");
        headerLabel->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(headerLabel);

        btnNavEmployees = new QPushButton(navFrame);
        btnNavEmployees->setObjectName("btnNavEmployees");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/users.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavEmployees->setIcon(icon1);
        btnNavEmployees->setCheckable(true);
        btnNavEmployees->setChecked(true);
        btnNavEmployees->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavEmployees);

        btnNavMyProfile = new QPushButton(navFrame);
        btnNavMyProfile->setObjectName("btnNavMyProfile");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/user.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavMyProfile->setIcon(icon2);
        btnNavMyProfile->setCheckable(false);
        btnNavMyProfile->setAutoExclusive(false);

        verticalLayout->addWidget(btnNavMyProfile);

        btnNavAttendance = new QPushButton(navFrame);
        btnNavAttendance->setObjectName("btnNavAttendance");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icons/calendar.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavAttendance->setIcon(icon3);
        btnNavAttendance->setCheckable(true);
        btnNavAttendance->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavAttendance);

        btnNavLeaveApproval = new QPushButton(navFrame);
        btnNavLeaveApproval->setObjectName("btnNavLeaveApproval");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icons/approve.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavLeaveApproval->setIcon(icon4);
        btnNavLeaveApproval->setCheckable(true);
        btnNavLeaveApproval->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavLeaveApproval);

        btnNavProjects = new QPushButton(navFrame);
        btnNavProjects->setObjectName("btnNavProjects");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icons/briefcase.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavProjects->setIcon(icon5);
        btnNavProjects->setCheckable(true);
        btnNavProjects->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavProjects);

        btnNavDepartments = new QPushButton(navFrame);
        btnNavDepartments->setObjectName("btnNavDepartments");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/icons/office.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavDepartments->setIcon(icon6);
        btnNavDepartments->setCheckable(true);
        btnNavDepartments->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavDepartments);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        btnNavSettings = new QPushButton(navFrame);
        btnNavSettings->setObjectName("btnNavSettings");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/icons/settings.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnNavSettings->setIcon(icon7);
        btnNavSettings->setCheckable(true);
        btnNavSettings->setAutoExclusive(true);

        verticalLayout->addWidget(btnNavSettings);


        horizontalLayout_main->addWidget(navFrame);

        mainStackedWidget = new QStackedWidget(centralwidget);
        mainStackedWidget->setObjectName("mainStackedWidget");
        page_employees = new QWidget();
        page_employees->setObjectName("page_employees");
        verticalLayout_2 = new QVBoxLayout(page_employees);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(12, 12, 12, 12);
        topBarFrame = new QFrame(page_employees);
        topBarFrame->setObjectName("topBarFrame");
        topBar = new QHBoxLayout(topBarFrame);
        topBar->setObjectName("topBar");
        lineEditSearch = new QLineEdit(topBarFrame);
        lineEditSearch->setObjectName("lineEditSearch");
        lineEditSearch->setMinimumSize(QSize(300, 0));
        lineEditSearch->setClearButtonEnabled(true);

        topBar->addWidget(lineEditSearch);

        comboFilterPhongBan = new QComboBox(topBarFrame);
        comboFilterPhongBan->setObjectName("comboFilterPhongBan");
        comboFilterPhongBan->setMinimumSize(QSize(150, 0));

        topBar->addWidget(comboFilterPhongBan);

        comboFilterChucVu = new QComboBox(topBarFrame);
        comboFilterChucVu->setObjectName("comboFilterChucVu");
        comboFilterChucVu->setMinimumSize(QSize(150, 0));

        topBar->addWidget(comboFilterChucVu);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        topBar->addItem(horizontalSpacer);

        btnExport = new QPushButton(topBarFrame);
        btnExport->setObjectName("btnExport");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/icons/export.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnExport->setIcon(icon8);

        topBar->addWidget(btnExport);

        btnRefresh = new QPushButton(topBarFrame);
        btnRefresh->setObjectName("btnRefresh");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/icons/refresh.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnRefresh->setIcon(icon9);

        topBar->addWidget(btnRefresh);


        verticalLayout_2->addWidget(topBarFrame);

        actionFrame = new QFrame(page_employees);
        actionFrame->setObjectName("actionFrame");
        actionLayout = new QHBoxLayout(actionFrame);
        actionLayout->setObjectName("actionLayout");
        btnAdd = new QPushButton(actionFrame);
        btnAdd->setObjectName("btnAdd");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/icons/add.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnAdd->setIcon(icon10);

        actionLayout->addWidget(btnAdd);

        btnEdit = new QPushButton(actionFrame);
        btnEdit->setObjectName("btnEdit");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/icons/edit.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnEdit->setIcon(icon11);

        actionLayout->addWidget(btnEdit);

        btnDelete = new QPushButton(actionFrame);
        btnDelete->setObjectName("btnDelete");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/icons/delete.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnDelete->setIcon(icon12);

        actionLayout->addWidget(btnDelete);

        btnDetail = new QPushButton(actionFrame);
        btnDetail->setObjectName("btnDetail");
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/icons/detail.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnDetail->setIcon(icon13);

        actionLayout->addWidget(btnDetail);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        actionLayout->addItem(horizontalSpacer_2);


        verticalLayout_2->addWidget(actionFrame);

        tableEmployees = new QTableWidget(page_employees);
        if (tableEmployees->columnCount() < 6)
            tableEmployees->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableEmployees->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tableEmployees->setObjectName("tableEmployees");
        tableEmployees->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableEmployees->setAlternatingRowColors(true);
        tableEmployees->setSelectionMode(QAbstractItemView::SingleSelection);
        tableEmployees->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableEmployees->setSortingEnabled(true);
        tableEmployees->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_2->addWidget(tableEmployees);

        mainStackedWidget->addWidget(page_employees);
        page_attendance = new QWidget();
        page_attendance->setObjectName("page_attendance");
        verticalLayout_3 = new QVBoxLayout(page_attendance);
        verticalLayout_3->setSpacing(10);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(12, 12, 12, 12);
        frame_filter_chamcong = new QFrame(page_attendance);
        frame_filter_chamcong->setObjectName("frame_filter_chamcong");
        frame_filter_chamcong->setFrameShape(QFrame::NoFrame);
        frame_filter_chamcong->setFrameShadow(QFrame::Raised);
        horizontalLayout = new QHBoxLayout(frame_filter_chamcong);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label_chonNV = new QLabel(frame_filter_chamcong);
        label_chonNV->setObjectName("label_chonNV");

        horizontalLayout->addWidget(label_chonNV);

        comboChamCongNhanVien = new QComboBox(frame_filter_chamcong);
        comboChamCongNhanVien->setObjectName("comboChamCongNhanVien");
        comboChamCongNhanVien->setMinimumSize(QSize(250, 0));

        horizontalLayout->addWidget(comboChamCongNhanVien);

        label_chonNgay = new QLabel(frame_filter_chamcong);
        label_chonNgay->setObjectName("label_chonNgay");

        horizontalLayout->addWidget(label_chonNgay);

        dateEditChamCong = new QDateEdit(frame_filter_chamcong);
        dateEditChamCong->setObjectName("dateEditChamCong");
        dateEditChamCong->setCalendarPopup(true);

        horizontalLayout->addWidget(dateEditChamCong);

        btnLoadChamCong = new QPushButton(frame_filter_chamcong);
        btnLoadChamCong->setObjectName("btnLoadChamCong");

        horizontalLayout->addWidget(btnLoadChamCong);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout_3->addWidget(frame_filter_chamcong);

        tableChamCongTongHop = new QTableWidget(page_attendance);
        if (tableChamCongTongHop->columnCount() < 5)
            tableChamCongTongHop->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableChamCongTongHop->setHorizontalHeaderItem(0, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableChamCongTongHop->setHorizontalHeaderItem(1, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableChamCongTongHop->setHorizontalHeaderItem(2, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableChamCongTongHop->setHorizontalHeaderItem(3, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableChamCongTongHop->setHorizontalHeaderItem(4, __qtablewidgetitem10);
        tableChamCongTongHop->setObjectName("tableChamCongTongHop");
        tableChamCongTongHop->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableChamCongTongHop->setSelectionMode(QAbstractItemView::SingleSelection);
        tableChamCongTongHop->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableChamCongTongHop->setSortingEnabled(true);
        tableChamCongTongHop->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_3->addWidget(tableChamCongTongHop);

        mainStackedWidget->addWidget(page_attendance);
        page_leave_approval = new QWidget();
        page_leave_approval->setObjectName("page_leave_approval");
        verticalLayout_leave_approval = new QVBoxLayout(page_leave_approval);
        verticalLayout_leave_approval->setSpacing(10);
        verticalLayout_leave_approval->setObjectName("verticalLayout_leave_approval");
        verticalLayout_leave_approval->setContentsMargins(12, 12, 12, 12);
        label_leave_approval_title = new QLabel(page_leave_approval);
        label_leave_approval_title->setObjectName("label_leave_approval_title");
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        label_leave_approval_title->setFont(font);

        verticalLayout_leave_approval->addWidget(label_leave_approval_title);

        frame_leave_actions = new QFrame(page_leave_approval);
        frame_leave_actions->setObjectName("frame_leave_actions");
        frame_leave_actions->setFrameShape(QFrame::NoFrame);
        frame_leave_actions->setFrameShadow(QFrame::Raised);
        horizontalLayout_leave = new QHBoxLayout(frame_leave_actions);
        horizontalLayout_leave->setObjectName("horizontalLayout_leave");
        horizontalLayout_leave->setContentsMargins(0, 0, 0, 0);
        btnApproveLeave = new QPushButton(frame_leave_actions);
        btnApproveLeave->setObjectName("btnApproveLeave");
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/icons/check-circle.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnApproveLeave->setIcon(icon14);

        horizontalLayout_leave->addWidget(btnApproveLeave);

        btnRejectLeave = new QPushButton(frame_leave_actions);
        btnRejectLeave->setObjectName("btnRejectLeave");
        QIcon icon15;
        icon15.addFile(QString::fromUtf8(":/icons/x-circle.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnRejectLeave->setIcon(icon15);

        horizontalLayout_leave->addWidget(btnRejectLeave);

        btnLoadLeaveRequests = new QPushButton(frame_leave_actions);
        btnLoadLeaveRequests->setObjectName("btnLoadLeaveRequests");
        btnLoadLeaveRequests->setIcon(icon9);

        horizontalLayout_leave->addWidget(btnLoadLeaveRequests);

        horizontalSpacer_leave = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_leave->addItem(horizontalSpacer_leave);


        verticalLayout_leave_approval->addWidget(frame_leave_actions);

        tableLeaveRequests = new QTableWidget(page_leave_approval);
        if (tableLeaveRequests->columnCount() < 8)
            tableLeaveRequests->setColumnCount(8);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(0, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(1, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(2, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(3, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(4, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(5, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(6, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tableLeaveRequests->setHorizontalHeaderItem(7, __qtablewidgetitem18);
        tableLeaveRequests->setObjectName("tableLeaveRequests");
        tableLeaveRequests->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableLeaveRequests->setSelectionMode(QAbstractItemView::SingleSelection);
        tableLeaveRequests->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableLeaveRequests->setSortingEnabled(true);
        tableLeaveRequests->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_leave_approval->addWidget(tableLeaveRequests);

        mainStackedWidget->addWidget(page_leave_approval);
        page_settings = new QWidget();
        page_settings->setObjectName("page_settings");
        verticalLayout_6 = new QVBoxLayout(page_settings);
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_4 = new QLabel(page_settings);
        label_4->setObjectName("label_4");
        QFont font1;
        font1.setPointSize(16);
        label_4->setFont(font1);
        label_4->setAlignment(Qt::AlignCenter);

        verticalLayout_6->addWidget(label_4);

        mainStackedWidget->addWidget(page_settings);

        horizontalLayout_main->addWidget(mainStackedWidget);

        GD_Qly->setCentralWidget(centralwidget);
        menubar = new QMenuBar(GD_Qly);
        menubar->setObjectName("menubar");
        GD_Qly->setMenuBar(menubar);
        statusbar = new QStatusBar(GD_Qly);
        statusbar->setObjectName("statusbar");
        GD_Qly->setStatusBar(statusbar);

        retranslateUi(GD_Qly);

        mainStackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(GD_Qly);
    } // setupUi

    void retranslateUi(QMainWindow *GD_Qly)
    {
        GD_Qly->setWindowTitle(QCoreApplication::translate("GD_Qly", "QU\341\272\242N L\303\235 NH\303\202N S\341\273\260", nullptr));
        headerLabel->setText(QCoreApplication::translate("GD_Qly", "QU\341\272\242N L\303\235", nullptr));
        btnNavEmployees->setText(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 Nh\303\242n vi\303\252n", nullptr));
#if QT_CONFIG(tooltip)
        btnNavEmployees->setToolTip(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 h\341\273\223 s\306\241 v\303\240 th\303\264ng tin nh\303\242n vi\303\252n", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavMyProfile->setText(QCoreApplication::translate("GD_Qly", "H\341\273\223 s\306\241 c\303\241 nh\303\242n", nullptr));
#if QT_CONFIG(tooltip)
        btnNavMyProfile->setToolTip(QCoreApplication::translate("GD_Qly", "Xem h\341\273\223 s\306\241 c\303\241 nh\303\242n c\341\273\247a b\341\272\241n (ch\341\272\245m c\303\264ng, xin ngh\341\273\211, v.v.)", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavAttendance->setText(QCoreApplication::translate("GD_Qly", "Ki\341\273\203m so\303\241t Ch\341\272\245m c\303\264ng", nullptr));
#if QT_CONFIG(tooltip)
        btnNavAttendance->setToolTip(QCoreApplication::translate("GD_Qly", "Theo d\303\265i v\303\240 qu\341\272\243n l\303\275 d\341\273\257 li\341\273\207u ch\341\272\245m c\303\264ng", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavLeaveApproval->setText(QCoreApplication::translate("GD_Qly", "Duy\341\273\207t ngh\341\273\211", nullptr));
#if QT_CONFIG(tooltip)
        btnNavLeaveApproval->setToolTip(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 v\303\240 ph\303\252 duy\341\273\207t y\303\252u c\341\272\247u ngh\341\273\211 ph\303\251p", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavProjects->setText(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 D\341\273\261 \303\241n", nullptr));
#if QT_CONFIG(tooltip)
        btnNavProjects->setToolTip(QCoreApplication::translate("GD_Qly", "Ph\303\242n c\303\264ng v\303\240 theo d\303\265i ti\341\272\277n \304\221\341\273\231 c\303\241c d\341\273\261 \303\241n", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavDepartments->setText(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 Ph\303\262ng ban", nullptr));
#if QT_CONFIG(tooltip)
        btnNavDepartments->setToolTip(QCoreApplication::translate("GD_Qly", "Qu\341\272\243n l\303\275 th\303\264ng tin v\303\240 danh s\303\241ch ph\303\262ng ban", nullptr));
#endif // QT_CONFIG(tooltip)
        btnNavSettings->setText(QCoreApplication::translate("GD_Qly", "C\303\240i \304\221\341\272\267t", nullptr));
        lineEditSearch->setPlaceholderText(QCoreApplication::translate("GD_Qly", "T\303\254m ki\341\272\277m theo t\303\252n, m\303\243 NV...", nullptr));
        btnExport->setText(QCoreApplication::translate("GD_Qly", "Xu\341\272\245t CSV", nullptr));
        btnRefresh->setText(QCoreApplication::translate("GD_Qly", "L\303\240m m\341\273\233i", nullptr));
        btnAdd->setText(QCoreApplication::translate("GD_Qly", "Th\303\252m M\341\273\233i", nullptr));
        btnEdit->setText(QCoreApplication::translate("GD_Qly", "S\341\273\255a", nullptr));
        btnDelete->setText(QCoreApplication::translate("GD_Qly", "X\303\263a", nullptr));
        btnDetail->setText(QCoreApplication::translate("GD_Qly", "Chi Ti\341\272\277t", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableEmployees->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("GD_Qly", "M\303\243 NV", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableEmployees->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("GD_Qly", "H\341\273\215 v\303\240 T\303\252n", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableEmployees->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("GD_Qly", "Gi\341\273\233i T\303\255nh", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableEmployees->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("GD_Qly", "Ph\303\262ng Ban", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableEmployees->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("GD_Qly", "Ch\341\273\251c V\341\273\245", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableEmployees->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("GD_Qly", "M\341\273\251c L\306\260\306\241ng", nullptr));
        label_chonNV->setText(QCoreApplication::translate("GD_Qly", "Ch\341\273\215n nh\303\242n vi\303\252n:", nullptr));
        label_chonNgay->setText(QCoreApplication::translate("GD_Qly", "Ch\341\273\215n th\303\241ng:", nullptr));
        dateEditChamCong->setDisplayFormat(QCoreApplication::translate("GD_Qly", "MM/yyyy", nullptr));
        btnLoadChamCong->setText(QCoreApplication::translate("GD_Qly", "T\341\272\243i d\341\273\257 li\341\273\207u", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableChamCongTongHop->horizontalHeaderItem(0);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("GD_Qly", "M\303\243 NV", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableChamCongTongHop->horizontalHeaderItem(1);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("GD_Qly", "H\341\273\215 v\303\240 T\303\252n", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableChamCongTongHop->horizontalHeaderItem(2);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("GD_Qly", "Gi\341\273\235 v\303\240o", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableChamCongTongHop->horizontalHeaderItem(3);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("GD_Qly", "Gi\341\273\235 ra", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableChamCongTongHop->horizontalHeaderItem(4);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("GD_Qly", "Tr\341\272\241ng th\303\241i", nullptr));
        label_leave_approval_title->setText(QCoreApplication::translate("GD_Qly", "DUY\341\273\206T Y\303\212U C\341\272\246U NGH\341\273\210 PH\303\211P", nullptr));
        btnApproveLeave->setText(QCoreApplication::translate("GD_Qly", "Duy\341\273\207t (F7)", nullptr));
#if QT_CONFIG(shortcut)
        btnApproveLeave->setShortcut(QCoreApplication::translate("GD_Qly", "F7", nullptr));
#endif // QT_CONFIG(shortcut)
        btnRejectLeave->setText(QCoreApplication::translate("GD_Qly", "T\341\273\253 ch\341\273\221i (F8)", nullptr));
#if QT_CONFIG(shortcut)
        btnRejectLeave->setShortcut(QCoreApplication::translate("GD_Qly", "F8", nullptr));
#endif // QT_CONFIG(shortcut)
        btnLoadLeaveRequests->setText(QCoreApplication::translate("GD_Qly", "T\341\272\243i l\341\272\241i danh s\303\241ch", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableLeaveRequests->horizontalHeaderItem(0);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("GD_Qly", "M\303\243 YC", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tableLeaveRequests->horizontalHeaderItem(1);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("GD_Qly", "M\303\243 NV", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableLeaveRequests->horizontalHeaderItem(2);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("GD_Qly", "H\341\273\215 v\303\240 T\303\252n", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableLeaveRequests->horizontalHeaderItem(3);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("GD_Qly", "Ng\303\240y b\341\272\257t \304\221\341\272\247u", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableLeaveRequests->horizontalHeaderItem(4);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("GD_Qly", "S\341\273\221 ng\303\240y", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableLeaveRequests->horizontalHeaderItem(5);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("GD_Qly", "L\303\275 do", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tableLeaveRequests->horizontalHeaderItem(6);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("GD_Qly", "Ph\303\251p c\303\262n", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tableLeaveRequests->horizontalHeaderItem(7);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("GD_Qly", "Tr\341\272\241ng th\303\241i", nullptr));
        label_4->setText(QCoreApplication::translate("GD_Qly", "N\341\273\231i dung cho trang C\303\240i \304\221\341\272\267t", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GD_Qly: public Ui_GD_Qly {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GD_QLY_H
