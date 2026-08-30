/********************************************************************************
** Form generated from reading UI file 'GD_QLPhongBan.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GD_QLPHONGBAN_H
#define UI_GD_QLPHONGBAN_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GD_QLPhongBan
{
public:
    QVBoxLayout *verticalLayout;
    QFrame *frameControls;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnThemPB;
    QPushButton *btnSuaPB;
    QPushButton *btnXoaPB;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnRefresh;
    QSplitter *splitter;
    QGroupBox *groupBox_DanhSach;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tablePhongBan;
    QWidget *rightPaneWidget;
    QVBoxLayout *verticalLayout_rightPane;
    QGroupBox *groupNhapLieu;
    QVBoxLayout *verticalLayout_4;
    QFormLayout *formLayout_2;
    QLabel *label_3;
    QLineEdit *txtMaPB;
    QLabel *label_4;
    QLineEdit *txtTenPB;
    QFrame *frame;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btnLuu;
    QPushButton *btnHuy;
    QGroupBox *groupBox_ChiTiet;
    QVBoxLayout *verticalLayout_3;
    QLabel *lblTenPhongBan;
    QFrame *line_2;
    QFrame *frame_ThongKe;
    QFormLayout *formLayout;
    QLabel *label;
    QLabel *lblTongSoNV;
    QLabel *label_5;
    QLabel *lblSoQuanLy;
    QLabel *label_6;
    QLabel *lblSoChinhThuc;
    QLabel *label_7;
    QLabel *lblSoThuViec;
    QLabel *label_2;
    QTableWidget *tableChiTietNV;
    QSpacerItem *verticalSpacer_right;

    void setupUi(QWidget *GD_QLPhongBan)
    {
        if (GD_QLPhongBan->objectName().isEmpty())
            GD_QLPhongBan->setObjectName("GD_QLPhongBan");
        GD_QLPhongBan->resize(1036, 694);
        GD_QLPhongBan->setStyleSheet(QString::fromUtf8("/* --- Global Styles --- */\n"
"QWidget {\n"
"    font-family: \"Segoe UI\", Arial, sans-serif;\n"
"    font-size: 10pt;\n"
"    color: #333;\n"
"}\n"
"\n"
"/* \303\201p d\341\273\245ng n\341\273\201n cho widget g\341\273\221c n\303\240y */\n"
"QWidget#GD_QLPhongBan {\n"
"    background-color: #f0f2f5;\n"
"}\n"
"\n"
"/* --- Content Area --- */\n"
"QGroupBox {\n"
"    font-weight: bold;\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    margin-top: 10px;\n"
"}\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    padding: 0 10px;\n"
"    left: 10px;\n"
"}\n"
"\n"
"/* --- General Widgets --- */\n"
"QLineEdit, QComboBox, QDateEdit {\n"
"    border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    padding: 8px 12px;\n"
"    background-color: white;\n"
"}\n"
"QLineEdit:focus, QComboBox:focus, QDateEdit:focus {\n"
"    border: 1px solid #0078d7;\n"
"}\n"
"QDateEdit::drop-down {\n"
"    subcontrol-origin: p"
                        "adding;\n"
"    subcontrol-position: top right;\n"
"    width: 20px;\n"
"    border-left-width: 1px;\n"
"    border-left-color: #dcdcdc;\n"
"    border-left-style: solid;\n"
"    border-top-right-radius: 8px;\n"
"    border-bottom-right-radius: 8px;\n"
"}\n"
"QDateEdit::down-arrow {\n"
"    image: url(:/icons/calendar.svg);\n"
"    width: 14px;\n"
"    height: 14px;\n"
"}\n"
"\n"
"QPushButton {\n"
"    padding: 8px 18px;\n"
"    border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    background-color: white;\n"
"    min-width: 80px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #f5f5ff;\n"
"    border-color: #c0c0c0;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #e0e0e0;\n"
"}\n"
"\n"
"\n"
"/* --- Specialized Buttons --- */\n"
"/* \303\201p d\341\273\245ng cho n\303\272t Th\303\252m v\303\240 L\306\260u */\n"
"QPushButton#btnThemPB, QPushButton#btnLuu {\n"
"    background-color: #0078d7;\n"
"    color: white;\n"
"    border-color: #0078d7;\n"
"    font-weight: bold;\n"
"}\n"
"QPush"
                        "Button#btnThemPB:hover, QPushButton#btnLuu:hover {\n"
"    background-color: #005a9e;\n"
"    border-color: #004578;\n"
"}\n"
"\n"
"/* \303\201p d\341\273\245ng cho n\303\272t X\303\263a */\n"
"QPushButton#btnXoaPB {\n"
"    background-color: #d9534f;\n"
"    color: white;\n"
"    border-color: #d9534f;\n"
"}\n"
"QPushButton#btnXoaPB:hover {\n"
"    background-color: #c9302c;\n"
"    border-color: #ac2925;\n"
"}\n"
"\n"
"\n"
"/* --- Table --- */\n"
"QTableWidget {\n"
"    border: 1px solid #dcdcdc;\n"
"    border-radius: 8px;\n"
"    gridline-color: #e0e0e0;\n"
"    background-color: white;\n"
"}\n"
"QHeaderView::section {\n"
"    background-color: #f8f9fa;\n"
"    padding: 10px;\n"
"    border: none;\n"
"    border-bottom: 1px solid #dcdcdc;\n"
"    font-weight: bold;\n"
"}\n"
"QTableWidget::item {\n"
"    padding: 10px;\n"
"}\n"
"QTableWidget::item:selected {\n"
"    background-color: #cfe2ff;\n"
"    color: #000;\n"
"}\n"
"\n"
"/* --- ScrollBar --- */\n"
"QScrollBar:vertical {\n"
"    border: none;\n"
"    "
                        "background: #f0f2f5;\n"
"    width: 10px;\n"
"    margin: 0px 0px 0px 0px;\n"
"}\n"
"QScrollBar::handle:vertical {\n"
"    background: #c0c0c0;\n"
"    min-height: 20px;\n"
"    border-radius: 5px;\n"
"}\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    height: 0px;\n"
"}\n"
"\n"
"/* T\341\272\257t vi\341\273\201n v\303\240 n\341\273\201n cho widget ch\341\273\251a form v\303\240 chi ti\341\272\277t */\n"
"QWidget#rightPaneWidget {\n"
"    background-color: transparent;\n"
"    border: none;\n"
"}\n"
"\n"
"/* T\341\272\257t vi\341\273\201n cho c\303\241c frame ch\341\273\251a n\303\272t */\n"
"QFrame#frameControls {\n"
"    background-color: transparent;\n"
"    border: none;\n"
"}"));
        verticalLayout = new QVBoxLayout(GD_QLPhongBan);
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(12, 12, 12, 12);
        frameControls = new QFrame(GD_QLPhongBan);
        frameControls->setObjectName("frameControls");
        frameControls->setFrameShape(QFrame::NoFrame);
        frameControls->setFrameShadow(QFrame::Raised);
        horizontalLayout = new QHBoxLayout(frameControls);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        btnThemPB = new QPushButton(frameControls);
        btnThemPB->setObjectName("btnThemPB");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icons/add.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnThemPB->setIcon(icon);

        horizontalLayout->addWidget(btnThemPB);

        btnSuaPB = new QPushButton(frameControls);
        btnSuaPB->setObjectName("btnSuaPB");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icons/edit.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnSuaPB->setIcon(icon1);

        horizontalLayout->addWidget(btnSuaPB);

        btnXoaPB = new QPushButton(frameControls);
        btnXoaPB->setObjectName("btnXoaPB");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icons/delete.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnXoaPB->setIcon(icon2);

        horizontalLayout->addWidget(btnXoaPB);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btnRefresh = new QPushButton(frameControls);
        btnRefresh->setObjectName("btnRefresh");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icons/refresh.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnRefresh->setIcon(icon3);

        horizontalLayout->addWidget(btnRefresh);


        verticalLayout->addWidget(frameControls);

        splitter = new QSplitter(GD_QLPhongBan);
        splitter->setObjectName("splitter");
        splitter->setOrientation(Qt::Horizontal);
        groupBox_DanhSach = new QGroupBox(splitter);
        groupBox_DanhSach->setObjectName("groupBox_DanhSach");
        verticalLayout_2 = new QVBoxLayout(groupBox_DanhSach);
        verticalLayout_2->setObjectName("verticalLayout_2");
        tablePhongBan = new QTableWidget(groupBox_DanhSach);
        tablePhongBan->setObjectName("tablePhongBan");
        tablePhongBan->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablePhongBan->setAlternatingRowColors(true);
        tablePhongBan->setSelectionMode(QAbstractItemView::SingleSelection);
        tablePhongBan->setSelectionBehavior(QAbstractItemView::SelectRows);
        tablePhongBan->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_2->addWidget(tablePhongBan);

        splitter->addWidget(groupBox_DanhSach);
        rightPaneWidget = new QWidget(splitter);
        rightPaneWidget->setObjectName("rightPaneWidget");
        verticalLayout_rightPane = new QVBoxLayout(rightPaneWidget);
        verticalLayout_rightPane->setSpacing(10);
        verticalLayout_rightPane->setObjectName("verticalLayout_rightPane");
        verticalLayout_rightPane->setContentsMargins(0, 0, 0, 0);
        groupNhapLieu = new QGroupBox(rightPaneWidget);
        groupNhapLieu->setObjectName("groupNhapLieu");
        verticalLayout_4 = new QVBoxLayout(groupNhapLieu);
        verticalLayout_4->setObjectName("verticalLayout_4");
        formLayout_2 = new QFormLayout();
        formLayout_2->setObjectName("formLayout_2");
        label_3 = new QLabel(groupNhapLieu);
        label_3->setObjectName("label_3");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, label_3);

        txtMaPB = new QLineEdit(groupNhapLieu);
        txtMaPB->setObjectName("txtMaPB");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, txtMaPB);

        label_4 = new QLabel(groupNhapLieu);
        label_4->setObjectName("label_4");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, label_4);

        txtTenPB = new QLineEdit(groupNhapLieu);
        txtTenPB->setObjectName("txtTenPB");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, txtTenPB);


        verticalLayout_4->addLayout(formLayout_2);

        frame = new QFrame(groupNhapLieu);
        frame->setObjectName("frame");
        frame->setFrameShape(QFrame::NoFrame);
        frame->setFrameShadow(QFrame::Raised);
        horizontalLayout_2 = new QHBoxLayout(frame);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        btnLuu = new QPushButton(frame);
        btnLuu->setObjectName("btnLuu");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icons/save.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnLuu->setIcon(icon4);

        horizontalLayout_2->addWidget(btnLuu);

        btnHuy = new QPushButton(frame);
        btnHuy->setObjectName("btnHuy");

        horizontalLayout_2->addWidget(btnHuy);


        verticalLayout_4->addWidget(frame);


        verticalLayout_rightPane->addWidget(groupNhapLieu);

        groupBox_ChiTiet = new QGroupBox(rightPaneWidget);
        groupBox_ChiTiet->setObjectName("groupBox_ChiTiet");
        verticalLayout_3 = new QVBoxLayout(groupBox_ChiTiet);
        verticalLayout_3->setObjectName("verticalLayout_3");
        lblTenPhongBan = new QLabel(groupBox_ChiTiet);
        lblTenPhongBan->setObjectName("lblTenPhongBan");
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        lblTenPhongBan->setFont(font);
        lblTenPhongBan->setStyleSheet(QString::fromUtf8("color: #005a9e;"));

        verticalLayout_3->addWidget(lblTenPhongBan);

        line_2 = new QFrame(groupBox_ChiTiet);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout_3->addWidget(line_2);

        frame_ThongKe = new QFrame(groupBox_ChiTiet);
        frame_ThongKe->setObjectName("frame_ThongKe");
        formLayout = new QFormLayout(frame_ThongKe);
        formLayout->setObjectName("formLayout");
        label = new QLabel(frame_ThongKe);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        lblTongSoNV = new QLabel(frame_ThongKe);
        lblTongSoNV->setObjectName("lblTongSoNV");
        QFont font1;
        font1.setBold(true);
        lblTongSoNV->setFont(font1);

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, lblTongSoNV);

        label_5 = new QLabel(frame_ThongKe);
        label_5->setObjectName("label_5");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_5);

        lblSoQuanLy = new QLabel(frame_ThongKe);
        lblSoQuanLy->setObjectName("lblSoQuanLy");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, lblSoQuanLy);

        label_6 = new QLabel(frame_ThongKe);
        label_6->setObjectName("label_6");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_6);

        lblSoChinhThuc = new QLabel(frame_ThongKe);
        lblSoChinhThuc->setObjectName("lblSoChinhThuc");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, lblSoChinhThuc);

        label_7 = new QLabel(frame_ThongKe);
        label_7->setObjectName("label_7");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, label_7);

        lblSoThuViec = new QLabel(frame_ThongKe);
        lblSoThuViec->setObjectName("lblSoThuViec");

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, lblSoThuViec);


        verticalLayout_3->addWidget(frame_ThongKe);

        label_2 = new QLabel(groupBox_ChiTiet);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        verticalLayout_3->addWidget(label_2);

        tableChiTietNV = new QTableWidget(groupBox_ChiTiet);
        tableChiTietNV->setObjectName("tableChiTietNV");
        tableChiTietNV->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableChiTietNV->setAlternatingRowColors(true);
        tableChiTietNV->setSelectionMode(QAbstractItemView::SingleSelection);
        tableChiTietNV->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableChiTietNV->horizontalHeader()->setStretchLastSection(true);

        verticalLayout_3->addWidget(tableChiTietNV);


        verticalLayout_rightPane->addWidget(groupBox_ChiTiet);

        verticalSpacer_right = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_rightPane->addItem(verticalSpacer_right);

        splitter->addWidget(rightPaneWidget);

        verticalLayout->addWidget(splitter);


        retranslateUi(GD_QLPhongBan);

        QMetaObject::connectSlotsByName(GD_QLPhongBan);
    } // setupUi

    void retranslateUi(QWidget *GD_QLPhongBan)
    {
        GD_QLPhongBan->setWindowTitle(QCoreApplication::translate("GD_QLPhongBan", "Form", nullptr));
        btnThemPB->setText(QCoreApplication::translate("GD_QLPhongBan", "Th\303\252m M\341\273\233i", nullptr));
        btnSuaPB->setText(QCoreApplication::translate("GD_QLPhongBan", "S\341\273\255a T\303\252n", nullptr));
        btnXoaPB->setText(QCoreApplication::translate("GD_QLPhongBan", "X\303\263a", nullptr));
        btnRefresh->setText(QCoreApplication::translate("GD_QLPhongBan", "L\303\240m m\341\273\233i", nullptr));
        groupBox_DanhSach->setTitle(QCoreApplication::translate("GD_QLPhongBan", "Danh s\303\241ch Ph\303\262ng Ban", nullptr));
        groupNhapLieu->setTitle(QCoreApplication::translate("GD_QLPhongBan", "Th\303\264ng tin chi ti\341\272\277t", nullptr));
        label_3->setText(QCoreApplication::translate("GD_QLPhongBan", "M\303\243 Ph\303\262ng ban:", nullptr));
        txtMaPB->setPlaceholderText(QCoreApplication::translate("GD_QLPhongBan", "M\303\243 kh\303\264ng \304\221\306\260\341\273\243c tr\303\271ng", nullptr));
        label_4->setText(QCoreApplication::translate("GD_QLPhongBan", "T\303\252n Ph\303\262ng ban:", nullptr));
        btnLuu->setText(QCoreApplication::translate("GD_QLPhongBan", "L\306\260u l\341\272\241i", nullptr));
        btnHuy->setText(QCoreApplication::translate("GD_QLPhongBan", "H\341\273\247y", nullptr));
        groupBox_ChiTiet->setTitle(QCoreApplication::translate("GD_QLPhongBan", "Chi ti\341\272\277t Th\341\273\221ng k\303\252", nullptr));
        lblTenPhongBan->setText(QCoreApplication::translate("GD_QLPhongBan", "Ch\306\260a ch\341\273\215n ph\303\262ng ban", nullptr));
        label->setText(QCoreApplication::translate("GD_QLPhongBan", "T\341\273\225ng s\341\273\221 nh\303\242n vi\303\252n:", nullptr));
        lblTongSoNV->setText(QCoreApplication::translate("GD_QLPhongBan", "0", nullptr));
        label_5->setText(QCoreApplication::translate("GD_QLPhongBan", "S\341\273\221 l\306\260\341\273\243ng Qu\341\272\243n l\303\275:", nullptr));
        lblSoQuanLy->setText(QCoreApplication::translate("GD_QLPhongBan", "0", nullptr));
        label_6->setText(QCoreApplication::translate("GD_QLPhongBan", "S\341\273\221 l\306\260\341\273\243ng NV Ch\303\255nh th\341\273\251c:", nullptr));
        lblSoChinhThuc->setText(QCoreApplication::translate("GD_QLPhongBan", "0", nullptr));
        label_7->setText(QCoreApplication::translate("GD_QLPhongBan", "S\341\273\221 l\306\260\341\273\243ng NV Th\341\273\255 vi\341\273\207c:", nullptr));
        lblSoThuViec->setText(QCoreApplication::translate("GD_QLPhongBan", "0", nullptr));
        label_2->setText(QCoreApplication::translate("GD_QLPhongBan", "Danh s\303\241ch nh\303\242n vi\303\252n trong ph\303\262ng:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GD_QLPhongBan: public Ui_GD_QLPhongBan {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GD_QLPHONGBAN_H
