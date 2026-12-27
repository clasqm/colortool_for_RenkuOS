#ifndef MAINWINDOW_H
#define MAINWINDOW_H

/***************************************************************************
 *   Copyright (C) 2010 by Tobias Vogel                                    *
 *   t.vogel@linux-multimedia.ch                                           *
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License version 2        *
 *   as published by the Free Software Foundation.                         *
 *                                                                         *
 *   This program is distributed in the hope that it will be useful,       *
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of        *
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         *
 *   GNU General Public License for more details.                          *
 *                                                                         *
 *   You should have received a copy of the GNU General Public License     *
 *   along with this program; if not, write to the                         *
 *   Free Software Foundation, Inc.,                                       *
 *   59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.             *
 ***************************************************************************/

#include <cstdio>
#include <QObject>
#include <QAction>
#include <QWidget>
#include <QApplication>
#include <QLabel>
#include <QSlider>
#include <QColor>
#include <QLineEdit>
#include <QPushButton>
#include <QClipboard>
#include <QMimeData>
#include <QString>
#include <QStringList>
#include <QMessageBox>
#include <QPainter>
#include <QPaintEvent>
#include <QStyle>
#include <QFileDialog>
#include <QSvgGenerator>
#include <QIcon>
#include <QImage>
#include <QFont>
#include <QFrame>
#include <QPrinter>

using namespace std;

int R = 255;
int G = 255;
int B = 255;
int H = 1;
int S = 0;
int V = 255;
int CMYK_C = 0;
int CMYK_M = 0;
int CMYK_Y = 0;
int CMYK_K = 0;
int PdfPageWidth = 0;
int PdfPageHeight = 0;
QString color1 = "#ffffff";
QString color2 = "#ffffff";
QString color3 = "#ffffff";
QString color4 = "#ffffff";
QString color5 = "#ffffff";
QString color6 = "#ffffff";
QImage *AppIcon = new QImage(16, 16, QImage::Format_ARGB32);

QString HEXQString;

class mySvg : public QWidget
{
	Q_OBJECT
public:
	mySvg( QWidget *parent=0 );
	void paint(QPainter &painter);
protected:
	void paintEvent(QPaintEvent*);
public slots:
	void selfRepaintSVG();
	void selfRepaintPDF();
	QString webSafe(void);
};


class myWindow : public QWidget
{
Q_OBJECT
public:
	myWindow(void);
protected:
	QLabel *colorLabel;
	QLabel *websafeLabel;
	QLabel *hexColorLabel;
	QLineEdit *hexColorLine;
	QLabel *hexWebSafeLabel;
	QLabel *hexWebSafeValueLabel;
	QPushButton *copyFullHexValue;
	QPushButton *pasteFullHexValue;
	QPushButton *copyWebsafeHexValue;
	QLineEdit *r_Line;
	QLineEdit *g_Line;
	QLineEdit *b_Line;
	QLabel *r_Label;
	QLabel *g_Label;
	QLabel *b_Label;
	QSlider *r_Slider;
	QSlider *g_Slider;
	QSlider *b_Slider;
	QLabel *CMYK_C_Label;
	QLabel *CMYK_M_Label;
	QLabel *CMYK_Y_Label;
	QLabel *CMYK_K_Label;
	QLineEdit *CMYK_C_Line;
	QLineEdit *CMYK_M_Line;
	QLineEdit *CMYK_Y_Line;
	QLineEdit *CMYK_K_Line;
	QLabel *HSV_H_Label;
	QLabel *HSV_S_Label;
	QLabel *HSV_V_Label;
	QLineEdit *HSV_H_Line;
	QLineEdit *HSV_S_Line;
	QLineEdit *HSV_V_Line;
	QLabel *colorSelect1;
	QLabel *colorSelect2;
	QLabel *colorSelect3;
	QLabel *colorSelect4;
	QLabel *colorSelect5;
	QLabel *colorSelect6;
	QPushButton *colorSelectButton1;
	QPushButton *colorSelectButton2;
	QPushButton *colorSelectButton3;
	QPushButton *colorSelectButton4;
	QPushButton *colorSelectButton5;
	QPushButton *colorSelectButton6;
	QPushButton *quitButton;
	QPushButton *generateSvgButton;
	QPushButton *generatePdfButton;
	QFrame *rgbLine;
	QFrame *cmykLine;
	QFrame *hsvLine;
	QFrame *selectLine;
	QFrame *buttonLine;
	QLabel *rgbLineLabel;
	QLabel *cmykLineLabel;
	QLabel *hsvLineLabel;
	QLabel *selectLineLabel;
	mySvg *mySVG;
public slots:
	void colorLabelUpdateR(int);
	void colorLabelUpdateG(int);
	void colorLabelUpdateB(int);
	void fullHexChanged(void);
	void pasteFullHex(void);
	void copyWebsafeHex(void);
	void copyFullHex(void);
	QString webSafe(void);
	void updateSlider(void);
	void updateCMYK(void);
	void CMYK_C_Edited(void);
	void CMYK_M_Edited(void);
	void CMYK_Y_Edited(void);
	void CMYK_K_Edited(void);
	void RGB_R_Edited(void);
	void RGB_G_Edited(void);
	void RGB_B_Edited(void);
	void HSV_H_Edited(void);
	void HSV_S_Edited(void);
	void HSV_V_Edited(void);
	void updateHSV(void);
	void updateFromRGB(void);
	void updateFromCMYK(void);
	void updateFromHSV(void);
	void colorSelectClicked1(void);
	void colorSelectClicked2(void);
	void colorSelectClicked3(void);
	void colorSelectClicked4(void);
	void colorSelectClicked5(void);
	void colorSelectClicked6(void);
	void generateSvgCard(void);
	void generatePdfCard(void);
	void reallyQuit(void);
};

QString getRGB();
QString getHEX();
QString getCMYK();
QString getHSV();

myWindow::myWindow(void) {
	this->setFixedSize(400, 500);
#if defined(__MINGW32__) || defined(WIN32) || defined(_WIN32) || defined(__WIN32) || defined(_WIN64) || defined(__WIN64) || defined(__WINDOWS__) || defined(WINDOWS)
	#define __textFont__ QFont("Arial", 10)
	#define __buttonFont__ QFont("Arial", 9)
	#define __lineFont__ QFont("Arial", 7)
#ifdef DEBUG
	QMessageBox::information(this, "ColorTool", "ColorTool is running under Windows", QMessageBox::Ok);
#endif
#elif defined(__APPLE__) || defined(__APPLE) || defined(_APPLE) || defined(__MACH__) || defined(__MACH) || defined(_MACH)
	#define __textFont__ QFont("Helvetica", 10)
	#define __buttonFont__ QFont("Helvetica", 9)
	#define __lineFont__ QFont("Helvetica", 7)
#ifdef DEBUG
	QMessageBox::information(this, "ColorTool", "ColorTool is running under Mac OS X", QMessageBox::Ok);
#endif
#else
	#define __textFont__ QFont("Sans", 10)
	#define __buttonFont__ QFont("Sans", 9)
	#define __lineFont__ QFont("Sans", 7)
#ifdef DEBUG
	QMessageBox::information(this, "ColorTool", "ColorTool is running under Linux", QMessageBox::Ok);
#endif
#endif
	colorLabel = new QLabel(this);
        colorLabel->setGeometry(QRect(20, 20, 100, 100));
        colorLabel->setFrameShape(QFrame::Box);
	colorLabel->setStyleSheet("background-color: rgb(255, 255, 255);");
	websafeLabel = new QLabel(this);
	websafeLabel->setGeometry(QRect(70, 70, 50, 50));
	websafeLabel->setFrameShape(QFrame::Box);
	websafeLabel->setStyleSheet("background-color: rgb(255, 255, 255);");
	hexColorLabel = new QLabel(this);
	hexColorLabel->setGeometry(QRect(160, 30, 70, 20));
	hexColorLabel->setFont(__textFont__);
	hexColorLabel->setText(tr("Hexvalue:"));
	hexColorLine = new QLineEdit(this);
	hexColorLine->setGeometry(QRect(235, 25, 80, 30));
	hexColorLine->setFont(__textFont__);
	hexColorLine->setText("#ffffff");
	hexColorLine->setMaxLength(7);
	hexColorLine->setInputMask("XHHHHHH");
	hexWebSafeLabel = new QLabel(this);
	hexWebSafeLabel->setGeometry(QRect(160, 90, 75, 20));
	hexWebSafeLabel->setFont(__textFont__);
	hexWebSafeLabel->setText(tr("Websafe:"));
	hexWebSafeValueLabel = new QLabel(this);
	hexWebSafeValueLabel->setGeometry(QRect(245, 90, 95, 20));
	hexWebSafeValueLabel->setFont(__textFont__);
	hexWebSafeValueLabel->setText("#ffffff");
	copyFullHexValue = new QPushButton(this);
	copyFullHexValue->setGeometry(QRect(320, 20, 60, 25));
	copyFullHexValue->setFont(__buttonFont__);
	copyFullHexValue->setText(tr("Copy"));
	pasteFullHexValue = new QPushButton(this);
	pasteFullHexValue->setGeometry(QRect(320, 46, 60, 25));
	pasteFullHexValue->setFont(__buttonFont__);
	pasteFullHexValue->setText(tr("Paste"));
	copyWebsafeHexValue = new QPushButton(this);
	copyWebsafeHexValue->setGeometry(QRect(320, 85, 60, 25));
	copyWebsafeHexValue->setFont(__buttonFont__);
	copyWebsafeHexValue->setText(tr("Copy"));
	r_Slider = new QSlider(this);
        r_Slider->setGeometry(QRect(20, 150, 256, 20));
	r_Slider->setMaximum(255);
        r_Slider->setOrientation(Qt::Horizontal);
	r_Slider->setValue(255);
	g_Slider = new QSlider(this);
        g_Slider->setGeometry(QRect(20, 180, 256, 20));
	g_Slider->setMaximum(255);
        g_Slider->setOrientation(Qt::Horizontal);
	g_Slider->setValue(255);
	b_Slider = new QSlider(this);
        b_Slider->setGeometry(QRect(20, 210, 256, 20));
	b_Slider->setMaximum(255);
        b_Slider->setOrientation(Qt::Horizontal);
	b_Slider->setValue(255);
	r_Label = new QLabel(this);
	r_Label->setGeometry(QRect(325, 150, 20, 20));
	r_Label->setFont(__textFont__);
	r_Label->setText("R:");
	g_Label = new QLabel(this);
	g_Label->setGeometry(QRect(325, 180, 20, 20));
	g_Label->setFont(__textFont__);
	g_Label->setText("G:");
	b_Label = new QLabel(this);
	b_Label->setGeometry(QRect(325, 210, 20, 20));
	b_Label->setFont(__textFont__);
	b_Label->setText("B:");
	r_Line = new QLineEdit(this);
	r_Line->setGeometry(QRect(347, 145, 35, 30));
	r_Line->setFont(__textFont__);
	r_Line->setText("255");
	r_Line->setMaxLength(3);
	r_Line->setInputMask("000");
	g_Line = new QLineEdit(this);
	g_Line->setGeometry(QRect(347, 175, 35, 30));
	g_Line->setFont(__textFont__);
	g_Line->setText("255");
	g_Line->setMaxLength(3);
	g_Line->setInputMask("000");
	b_Line = new QLineEdit(this);
	b_Line->setGeometry(QRect(347, 205, 35, 30));
	b_Line->setFont(__textFont__);
	b_Line->setText("255");
	b_Line->setMaxLength(3);
	b_Line->setInputMask("000");
	CMYK_C_Label = new QLabel(this);
	CMYK_C_Label->setGeometry(QRect(20, 255, 20, 20));
	CMYK_C_Label->setFont(__textFont__);
	CMYK_C_Label->setText("C:");
	CMYK_M_Label = new QLabel(this);
	CMYK_M_Label->setGeometry(QRect(122, 255, 20, 20));
	CMYK_M_Label->setFont(__textFont__);
	CMYK_M_Label->setText("M:");
	CMYK_Y_Label = new QLabel(this);
	CMYK_Y_Label->setGeometry(QRect(224, 255, 20, 20));
	CMYK_Y_Label->setFont(__textFont__);
	CMYK_Y_Label->setText("Y:");
	CMYK_K_Label = new QLabel(this);
	CMYK_K_Label->setGeometry(QRect(325, 255, 20, 20));
	CMYK_K_Label->setFont(__textFont__);
	CMYK_K_Label->setText("K:");
	CMYK_C_Line = new QLineEdit(this);
	CMYK_C_Line->setGeometry(QRect(42, 250, 35, 30));
	CMYK_C_Line->setFont(__textFont__);
	CMYK_C_Line->setText("0");
	CMYK_C_Line->setMaxLength(3);
	CMYK_C_Line->setInputMask("000");
	CMYK_M_Line = new QLineEdit(this);
	CMYK_M_Line->setGeometry(QRect(144, 250, 35, 30));
	CMYK_M_Line->setFont(__textFont__);
	CMYK_M_Line->setText("0");
	CMYK_M_Line->setMaxLength(3);
	CMYK_M_Line->setInputMask("000");
	CMYK_Y_Line = new QLineEdit(this);
	CMYK_Y_Line->setGeometry(QRect(246, 250, 35, 30));
	CMYK_Y_Line->setFont(__textFont__);
	CMYK_Y_Line->setText("0");
	CMYK_Y_Line->setMaxLength(3);
	CMYK_Y_Line->setInputMask("000");
	CMYK_K_Line = new QLineEdit(this);
	CMYK_K_Line->setGeometry(QRect(347, 250, 35, 30));
	CMYK_K_Line->setFont(__textFont__);
	CMYK_K_Line->setText("0");
	CMYK_K_Line->setMaxLength(3);
	CMYK_K_Line->setInputMask("000");
	
	HSV_H_Label = new QLabel(this);
	HSV_H_Label->setGeometry(QRect(20, 305, 20, 20));
	HSV_H_Label->setFont(__textFont__);
	HSV_H_Label->setText("H:");
	HSV_S_Label = new QLabel(this);
	HSV_S_Label->setGeometry(QRect(174, 305, 20, 20));
	HSV_S_Label->setFont(__textFont__);
	HSV_S_Label->setText("S:");
	HSV_V_Label = new QLabel(this);
	HSV_V_Label->setGeometry(QRect(325, 305, 20, 20));
	HSV_V_Label->setFont(__textFont__);
	HSV_V_Label->setText("V:");
	HSV_H_Line = new QLineEdit(this);
	HSV_H_Line->setGeometry(QRect(40, 300, 35, 30));
	HSV_H_Line->setFont(__textFont__);
	HSV_H_Line->setMaxLength(3);
	HSV_H_Line->setInputMask("000");
	HSV_H_Line->setText("1");
	HSV_S_Line = new QLineEdit(this);
	HSV_S_Line->setGeometry(QRect(195, 300, 35, 30));
	HSV_S_Line->setFont(__textFont__);
	HSV_S_Line->setMaxLength(3);
	HSV_S_Line->setInputMask("000");
	HSV_S_Line->setText("0");
	HSV_V_Line = new QLineEdit(this);
	HSV_V_Line->setGeometry(QRect(347, 300, 35, 30));
	HSV_V_Line->setFont(__textFont__);
	HSV_V_Line->setMaxLength(3);
	HSV_V_Line->setInputMask("000");
	HSV_V_Line->setText("255");

	colorSelect1 = new QLabel(this);
	colorSelect1->setFrameShape(QFrame::Panel);
        colorSelect1->setFrameShadow(QFrame::Sunken);
	colorSelect1->setGeometry(QRect(20, 355, 50, 40));
	colorSelect2 = new QLabel(this);
	colorSelect2->setFrameShape(QFrame::Panel);
        colorSelect2->setFrameShadow(QFrame::Sunken);
	colorSelect2->setGeometry(QRect(82, 355, 50, 40));
	colorSelect3 = new QLabel(this);
	colorSelect3->setFrameShape(QFrame::Panel);
        colorSelect3->setFrameShadow(QFrame::Sunken);
	colorSelect3->setGeometry(QRect(144, 355, 50, 40));
	colorSelect4 = new QLabel(this);
	colorSelect4->setFrameShape(QFrame::Panel);
        colorSelect4->setFrameShadow(QFrame::Sunken);
	colorSelect4->setGeometry(QRect(206, 355, 50, 40));
	colorSelect5 = new QLabel(this);
	colorSelect5->setFrameShape(QFrame::Panel);
        colorSelect5->setFrameShadow(QFrame::Sunken);
	colorSelect5->setGeometry(QRect(268, 355, 50, 40));
	colorSelect6 = new QLabel(this);
	colorSelect6->setFrameShape(QFrame::Panel);
        colorSelect6->setFrameShadow(QFrame::Sunken);
	colorSelect6->setGeometry(QRect(330, 355, 50, 40));
	colorSelectButton1 = new QPushButton(this);
	colorSelectButton1->setGeometry(QRect(20, 405, 50, 25));
	colorSelectButton1->setFont(__buttonFont__);
	colorSelectButton1->setText(tr("Select"));
	colorSelectButton2 = new QPushButton(this);
	colorSelectButton2->setGeometry(QRect(82, 405, 50, 25));
	colorSelectButton2->setFont(__buttonFont__);
	colorSelectButton2->setText(tr("Select"));
	colorSelectButton3 = new QPushButton(this);
	colorSelectButton3->setGeometry(QRect(144, 405, 50, 25));
	colorSelectButton3->setFont(__buttonFont__);
	colorSelectButton3->setText(tr("Select"));
	colorSelectButton4 = new QPushButton(this);
	colorSelectButton4->setGeometry(QRect(206, 405, 50, 25));
	colorSelectButton4->setFont(__buttonFont__);
	colorSelectButton4->setText(tr("Select"));
	colorSelectButton5 = new QPushButton(this);
	colorSelectButton5->setGeometry(QRect(268, 405, 50, 25));
	colorSelectButton5->setFont(__buttonFont__);
	colorSelectButton5->setText(tr("Select"));
	colorSelectButton6 = new QPushButton(this);
	colorSelectButton6->setGeometry(QRect(330, 405, 50, 25));
	colorSelectButton6->setFont(__buttonFont__);
	colorSelectButton6->setText(tr("Select"));

	generateSvgButton = new QPushButton(this);
	generateSvgButton->setGeometry(QRect(20, 455, 115, 30));
	generateSvgButton->setFont(__buttonFont__);
	generateSvgButton->setText(tr("Generate &SVG"));
	generatePdfButton = new QPushButton(this);
	generatePdfButton->setGeometry(QRect(144, 455, 115, 30));
	generatePdfButton->setFont(__buttonFont__);
	generatePdfButton->setText(tr("Generate &PDF"));
	quitButton = new QPushButton(this);
	quitButton->setGeometry(QRect(268, 455, 115, 30));
	quitButton->setFont(__buttonFont__);
	quitButton->setText(tr("&Quit"));

        rgbLine = new QFrame(this);
        rgbLine->setGeometry(QRect(15, 135, 370, 3));
        rgbLine->setFrameShape(QFrame::HLine);
        rgbLine->setFrameShadow(QFrame::Sunken);

        cmykLine = new QFrame(this);
        cmykLine->setGeometry(QRect(15, 240, 370, 3));
        cmykLine->setFrameShape(QFrame::HLine);
        cmykLine->setFrameShadow(QFrame::Sunken);

        hsvLine = new QFrame(this);
        hsvLine->setGeometry(QRect(15, 290, 370, 3));
        hsvLine->setFrameShape(QFrame::HLine);
        hsvLine->setFrameShadow(QFrame::Sunken);

        selectLine = new QFrame(this);
        selectLine->setGeometry(QRect(15, 340, 370, 3));
        selectLine->setFrameShape(QFrame::HLine);
        selectLine->setFrameShadow(QFrame::Sunken);

        buttonLine = new QFrame(this);
        buttonLine->setGeometry(QRect(15, 440, 370, 3));
        buttonLine->setFrameShape(QFrame::HLine);
        buttonLine->setFrameShadow(QFrame::Sunken);

	rgbLineLabel = new QLabel(this);
	rgbLineLabel->setGeometry(QRect(25, 130, 30, 10));
	rgbLineLabel->setFont(__lineFont__);
	rgbLineLabel->setText(QString(" " + tr("RGB Section") + " "));
	rgbLineLabel->setAutoFillBackground(true);
	rgbLineLabel->adjustSize();
	cmykLineLabel = new QLabel(this);
	cmykLineLabel->setGeometry(QRect(25, 235, 30, 10));
	cmykLineLabel->setFont(__lineFont__);
	cmykLineLabel->setText(QString(" " + tr("CMYK Section") + " "));
	cmykLineLabel->setAutoFillBackground(true);
	cmykLineLabel->adjustSize();
	hsvLineLabel = new QLabel(this);
	hsvLineLabel->setGeometry(QRect(25, 285, 30, 10));
	hsvLineLabel->setFont(__lineFont__);
	hsvLineLabel->setText(QString(" " + tr("HSV Section") + " "));
	hsvLineLabel->setAutoFillBackground(true);
	hsvLineLabel->adjustSize();
	selectLineLabel = new QLabel(this);
	selectLineLabel->setGeometry(QRect(25, 335, 30, 10));
	selectLineLabel->setFont(__lineFont__);
	selectLineLabel->setText(QString(" " + tr("Color Selection") + " "));
	selectLineLabel->setAutoFillBackground(true);
	selectLineLabel->adjustSize();
	
	QObject::connect(r_Slider, SIGNAL(sliderMoved(int)), this, SLOT(colorLabelUpdateR(int)));
	QObject::connect(g_Slider, SIGNAL(sliderMoved(int)), this, SLOT(colorLabelUpdateG(int)));
	QObject::connect(b_Slider, SIGNAL(sliderMoved(int)), this, SLOT(colorLabelUpdateB(int)));
	QObject::connect(copyFullHexValue, SIGNAL(clicked()), this, SLOT(copyFullHex()));
	QObject::connect(copyWebsafeHexValue, SIGNAL(clicked()), this, SLOT(copyWebsafeHex()));
	QObject::connect(pasteFullHexValue, SIGNAL(clicked()), this, SLOT(pasteFullHex()));
	QObject::connect(hexColorLine, SIGNAL(editingFinished()), this, SLOT(fullHexChanged()));
	QObject::connect(CMYK_C_Line, SIGNAL(editingFinished()), this, SLOT(CMYK_C_Edited()));
	QObject::connect(CMYK_M_Line, SIGNAL(editingFinished()), this, SLOT(CMYK_M_Edited()));
	QObject::connect(CMYK_Y_Line, SIGNAL(editingFinished()), this, SLOT(CMYK_Y_Edited()));
	QObject::connect(CMYK_K_Line, SIGNAL(editingFinished()), this, SLOT(CMYK_K_Edited()));
	QObject::connect(r_Line, SIGNAL(editingFinished()), this, SLOT(RGB_R_Edited()));
	QObject::connect(g_Line, SIGNAL(editingFinished()), this, SLOT(RGB_G_Edited()));
	QObject::connect(b_Line, SIGNAL(editingFinished()), this, SLOT(RGB_B_Edited()));
	QObject::connect(HSV_H_Line, SIGNAL(editingFinished()), this, SLOT(HSV_H_Edited()));
	QObject::connect(HSV_S_Line, SIGNAL(editingFinished()), this, SLOT(HSV_S_Edited()));
	QObject::connect(HSV_V_Line, SIGNAL(editingFinished()), this, SLOT(HSV_V_Edited()));
	QObject::connect(colorSelectButton1, SIGNAL(clicked()), this, SLOT(colorSelectClicked1()));
	QObject::connect(colorSelectButton2, SIGNAL(clicked()), this, SLOT(colorSelectClicked2()));
	QObject::connect(colorSelectButton3, SIGNAL(clicked()), this, SLOT(colorSelectClicked3()));
	QObject::connect(colorSelectButton4, SIGNAL(clicked()), this, SLOT(colorSelectClicked4()));
	QObject::connect(colorSelectButton5, SIGNAL(clicked()), this, SLOT(colorSelectClicked5()));
	QObject::connect(colorSelectButton6, SIGNAL(clicked()), this, SLOT(colorSelectClicked6()));
	QObject::connect(generateSvgButton, SIGNAL(clicked()), this, SLOT(generateSvgCard()));
	QObject::connect(generatePdfButton, SIGNAL(clicked()), this, SLOT(generatePdfCard()));
	QObject::connect(quitButton, SIGNAL(clicked()), this, SLOT(reallyQuit()));

	mySVG = new mySvg(this);
	mySVG->setGeometry(QRect(450, 20, 400, 400));
}

void myWindow::colorLabelUpdateR(int r) {
	R = r;
	QString style;
	char *int2char;
	int2char = new char[5];
	char *charLabel;
	charLabel = new char[5];
	style = "background-color: rgb(";
	snprintf(int2char, 5, "%d", R);
	snprintf(charLabel, 5, "%d", R);
	r_Line->setText(charLabel);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", G);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", B);
	style += int2char;
	style += ");";
	colorLabel->setStyleSheet(style);
	delete[] int2char;
	delete[] charLabel;
	QString fullHexValue;
	fullHexValue = "#";	
	fullHexValue += getHEX();
	hexColorLine->setText(fullHexValue);
	style = "background-color: #";
	style += webSafe();
	style += ";";
	websafeLabel->setStyleSheet(style);
	updateCMYK();
}

void myWindow::colorLabelUpdateG(int g) {
	G = g;
	QString style;
	char *int2char;
	int2char = new char[5];
	char *charLabel;
	charLabel = new char[5];
	style = "background-color: rgb(";
	snprintf(int2char, 5, "%d", R);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", G);
	snprintf(charLabel, 5, "%d", G);
	g_Line->setText(charLabel);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", B);
	style += int2char;
	style += ");";
	colorLabel->setStyleSheet(style);
	delete[] int2char;
	delete[] charLabel;
	QString fullHexValue;
	fullHexValue = "#";	
	fullHexValue += getHEX();
	hexColorLine->setText(fullHexValue);
	style = "background-color: #";
	style += webSafe();
	style += ";";
	websafeLabel->setStyleSheet(style);
	updateCMYK();
}

void myWindow::colorLabelUpdateB(int b) {
	B = b;
	QString style;
	char *int2char;
	int2char = new char[5];
	char *charLabel;
	charLabel = new char[5];
	style = "background-color: rgb(";
	snprintf(int2char, 5, "%d", R);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", G);
	style += int2char;
	style += ", ";
	snprintf(int2char, 5, "%d", B);
	snprintf(charLabel, 5, "%d", B);
	b_Line->setText(charLabel);
	style += int2char;
	style += ");";
	colorLabel->setStyleSheet(style);
	delete[] int2char;
	delete[] charLabel;
	QString fullHexValue;
	fullHexValue = "#";	
	fullHexValue += getHEX();
	hexColorLine->setText(fullHexValue);
	style = "background-color: #";
	style += webSafe();
	style += ";";
	websafeLabel->setStyleSheet(style);
	updateCMYK();
}

void myWindow::updateCMYK() {
	QString CMYK_return;
	QStringList CMYKList;
	CMYK_return = getCMYK();
	CMYKList = CMYK_return.split(",", QString::SkipEmptyParts);
	CMYK_C_Line->setText((CMYKList[0]));
	CMYK_M_Line->setText((CMYKList[1]));
	CMYK_Y_Line->setText((CMYKList[2]));
	CMYK_K_Line->setText((CMYKList[3]));
	CMYK_C = atoi(CMYK_C_Line->text().toStdString().c_str());
	CMYK_M = atoi(CMYK_M_Line->text().toStdString().c_str());
	CMYK_Y = atoi(CMYK_Y_Line->text().toStdString().c_str());
	CMYK_K = atoi(CMYK_K_Line->text().toStdString().c_str());
	updateHSV();
}

void myWindow::updateHSV() {
	QColor *color = new QColor();
	color->setRgb(R, G, B);
	char *HSV_H;
	char *HSV_S;
	char *HSV_V;
	HSV_H = new char[5];
	HSV_S = new char[5];
	HSV_V = new char[5];
	snprintf(HSV_H, 5, "%d", color->hue());
	snprintf(HSV_S, 5, "%d", color->saturation());
	snprintf(HSV_V, 5, "%d", color->value());
	H = color->hue();
	S = color->saturation();
	V = color->value();
	HSV_H_Line->setText(HSV_H);
	HSV_S_Line->setText(HSV_S);
	HSV_V_Line->setText(HSV_V);
}

QString getCMYK() {
	QColor *color = new QColor();
	color->setRgb(R, G, B);
	QString CMYK;
	char *tempChar;
	tempChar = new char[6];
	snprintf(tempChar, 5, "%d", color->cyan());
	CMYK = tempChar;
	CMYK += ",";
	snprintf(tempChar, 5, "%d", color->magenta());
	CMYK += tempChar;
	CMYK += ",";
	snprintf(tempChar, 5, "%d", color->yellow());
	CMYK += tempChar;
	CMYK += ",";
	snprintf(tempChar, 5, "%d", color->black());
	CMYK += tempChar;
	return CMYK;
}

QString getHEX() {
	char *hexChar;
	hexChar = new char[8];
	snprintf(hexChar, 8, "%02x%02x%02x", R, G, B);
	return hexChar;
}

QString getHSV() {
	QColor *color = new QColor();
	color->setRgb(R, G, B);
	QString HSV;
	char *tempChar;
	tempChar = new char[6];
	if (color->hue() < 0) {
		HSV = "1";
	} else {
		snprintf(tempChar, 5, "%d", color->hue());
		HSV = tempChar;
	}
	HSV += ",";
	snprintf(tempChar, 5, "%d", color->saturation());
	HSV += tempChar;
	HSV += ",";
	snprintf(tempChar, 5, "%d", color->value());
	HSV += tempChar;
	return HSV;
}

QString getRGB() {
	QString rgbString;
	char *rgbValue;
	char *rChar;
	char *gChar;
	char *bChar;
	rChar = new char[5];
	gChar = new char[5];
	bChar = new char[5];
	rgbValue = new char[16];
	unsigned long l;
	rgbValue = ((char*)HEXQString.toStdString().c_str());
	sscanf(rgbValue, "%6lx", &l);
    		snprintf(rChar, 4,  "%d", (int)( l & 0xFF0000 ) >> 16 );
		l <<= 8;
    		snprintf(gChar, 4,  "%d", (int)( l & 0xFF0000 ) >> 16 );
		l <<= 8;
    		snprintf(bChar, 4,  "%d", (int)( l & 0xFF0000 ) >> 16 );
		l <<= 8;
	rgbString = rChar;
	rgbString += ",";
	rgbString += gChar;
	rgbString += ",";
	rgbString += bChar;
	return rgbString;
}

QString myWindow::webSafe() {
	string RGB;
	QString HEX;
	HEX = getHEX();
	RGB = (HEX.at(0)).toAscii();
	RGB += (HEX.at(2)).toAscii();
	RGB += (HEX.at(4)).toAscii();
    for (int ci = 0; ci < 3; ci++) {
       switch (RGB[ci]) {
         case 49:
         RGB[ci]=48;
         break;
         case 50:
         RGB[ci]=51;
         break;
         case 52:
         RGB[ci]=51;
         break;
         case 53:
         RGB[ci]=54;
         break;
         case 55:
         RGB[ci]=54;
         break;
         case 56:
         RGB[ci]=57;
         break;
         case 97:
         RGB[ci]=57;
         break;
         case 98:
         RGB[ci]=99;
         break;
         case 100:
         RGB[ci]=99;
         break;
         case 101:
         RGB[ci]=102;
         break;
      }
   }
	HEX = RGB[0];
	HEX += RGB[0];
	HEX += RGB[1];
	HEX += RGB[1];
	HEX += RGB[2];
	HEX += RGB[2];
	QString HexValue;
	HexValue = "#";
	HexValue += HEX;
	myWindow::hexWebSafeValueLabel->setText(HexValue);
	return HEX;
}


QString mySvg::webSafe() {
	string RGB;
	QString HEX;
	HEX = getHEX();
	RGB = (HEX.at(0)).toAscii();
	RGB += (HEX.at(2)).toAscii();
	RGB += (HEX.at(4)).toAscii();
    for (int ci = 0; ci < 3; ci++) {
       switch (RGB[ci]) {
         case 49:
         RGB[ci]=48;
         break;
         case 50:
         RGB[ci]=51;
         break;
         case 52:
         RGB[ci]=51;
         break;
         case 53:
         RGB[ci]=54;
         break;
         case 55:
         RGB[ci]=54;
         break;
         case 56:
         RGB[ci]=57;
         break;
         case 97:
         RGB[ci]=57;
         break;
         case 98:
         RGB[ci]=99;
         break;
         case 100:
         RGB[ci]=99;
         break;
         case 101:
         RGB[ci]=102;
         break;
      }
   }
	HEX = RGB[0];
	HEX += RGB[0];
	HEX += RGB[1];
	HEX += RGB[1];
	HEX += RGB[2];
	HEX += RGB[2];
	QString HexValue;
	HexValue = "#";
	HexValue += HEX;
	return HEX;
}


void myWindow::copyFullHex() {
	QClipboard *clipboard = QApplication::clipboard();
	clipboard->setText(hexColorLine->text(), QClipboard::Clipboard);
}

void myWindow::copyWebsafeHex() {
	QClipboard *clipboard = QApplication::clipboard();
	clipboard->setText(hexWebSafeValueLabel->text(), QClipboard::Clipboard);
}

void myWindow::pasteFullHex() {
	const QClipboard *clipboard = QApplication::clipboard();
	const QMimeData *mimeData = clipboard->mimeData();
	QString preserveValue;
	preserveValue = hexColorLine->text();
	QString validHex;
	QString preserveValidHex;
	if (mimeData->hasText()) {
		hexColorLine->setText(clipboard->text());
	}
	if ( hexColorLine->text().length() == 6 || hexColorLine->text().length() == 7 ) {
		validHex = hexColorLine->text();
		preserveValidHex = validHex;
		if (hexColorLine->text().length() == 7) {
			validHex = validHex.right(6);	
		}
		validHex = validHex.toUpper();
		for (int i=0; i<6; i++) { validHex.replace(QString("A"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("B"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("C"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("D"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("E"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("F"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("0"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("1"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("2"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("3"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("4"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("5"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("6"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("7"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("8"), QString("")); }
		for (int i=0; i<6; i++) { validHex.replace(QString("9"), QString("")); }
		}
	HEXQString = preserveValidHex.right(6);	
	hexColorLine->setText(preserveValidHex);
	QString RGB;
	RGB = getRGB();
	QStringList RGBList = RGB.split(",", QString::SkipEmptyParts);
	QString rString = RGBList[0];
	QString gString = RGBList[1];
	QString bString = RGBList[2];
	R = atoi(rString.toStdString().c_str());
	G = atoi(gString.toStdString().c_str());
	B = atoi(bString.toStdString().c_str());
	updateSlider();
	updateCMYK();
	return;
	hexColorLine->setText(preserveValue);
	// FIXME: Include warning about invalid value
	return;
}

void myWindow::fullHexChanged() {
	QString str = hexColorLine->text();
	QString style;
	HEXQString = hexColorLine->text().right(6);
	if (str.length() == 7) {
	style = "background-color: ";
	style += hexColorLine->text();
	style += ";";
	colorLabel->setStyleSheet(style);
	QString RGB;
	RGB = getRGB();
	QStringList RGBList = RGB.split(",", QString::SkipEmptyParts);
	QString rString = RGBList[0];
	QString gString = RGBList[1];
	QString bString = RGBList[2];
	R = atoi(rString.toStdString().c_str());
	G = atoi(gString.toStdString().c_str());
	B = atoi(bString.toStdString().c_str());
	updateSlider();
	} else {
	return;
	}
}

void myWindow::updateSlider() {
	colorLabelUpdateR(R);
	r_Slider->setValue(R);
	colorLabelUpdateG(G);
	g_Slider->setValue(G);
	colorLabelUpdateB(B);
	b_Slider->setValue(B);
}

void myWindow::CMYK_C_Edited() {
	QString cValue = CMYK_C_Line->text();
	int C = atoi(cValue.toStdString().c_str());
	if (C > 255) {
		CMYK_C_Line->setText("255");
	}
	CMYK_C = atoi(CMYK_C_Line->text().toStdString().c_str());
	updateFromCMYK();
}

void myWindow::CMYK_M_Edited() {
	QString mValue = CMYK_M_Line->text();
	int M = atoi(mValue.toStdString().c_str());
	if (M > 255) {
		CMYK_M_Line->setText("255");
	}
	CMYK_M = atoi(CMYK_M_Line->text().toStdString().c_str());
	updateFromCMYK();
}


void myWindow::CMYK_Y_Edited() {
	QString yValue = CMYK_Y_Line->text();
	int Y = atoi(yValue.toStdString().c_str());
	if (Y > 255) {
		CMYK_Y_Line->setText("255");
	}
	CMYK_Y = atoi(CMYK_Y_Line->text().toStdString().c_str());
	updateFromCMYK();
}


void myWindow::CMYK_K_Edited() {
	QString kValue = CMYK_K_Line->text();
	int K = atoi(kValue.toStdString().c_str());
	if (K > 255) {
		CMYK_K_Line->setText("255");
	}
	CMYK_K = atoi(CMYK_K_Line->text().toStdString().c_str());
	updateFromCMYK();
}

void myWindow::RGB_R_Edited() {
	QString rValue = r_Line->text();
	int r = atoi(rValue.toStdString().c_str());
	if (r > 255) {
		r_Line->setText("255");
	}
	R = atoi(r_Line->text().toStdString().c_str());
	updateFromRGB();

}

void myWindow::RGB_G_Edited() {
	QString gValue = g_Line->text();
	int g = atoi(gValue.toStdString().c_str());
	if (g > 255) {
		g_Line->setText("255");
	}
	G = atoi(g_Line->text().toStdString().c_str());
	updateFromRGB();
}

void myWindow::RGB_B_Edited() {
	QString bValue = b_Line->text();
	int b = atoi(bValue.toStdString().c_str());
	if (b > 255) {
		b_Line->setText("255");
	}
	B = atoi(b_Line->text().toStdString().c_str());
	updateFromRGB();
}


void myWindow::HSV_H_Edited() {
	QString hValue = HSV_H_Line->text();
	int h = atoi(hValue.toStdString().c_str());
	if (h > 359) {
		HSV_H_Line->setText("359");
	}
	H = atoi(HSV_H_Line->text().toStdString().c_str());
	updateFromHSV();
}

void myWindow::HSV_S_Edited() {
	QString sValue = HSV_S_Line->text();
	int s = atoi(sValue.toStdString().c_str());
	if (s > 255) {
		HSV_S_Line->setText("255");
	}
	S = atoi(HSV_S_Line->text().toStdString().c_str());
	updateFromHSV();
}

void myWindow::HSV_V_Edited() {
	QString vValue = HSV_V_Line->text();
	int v = atoi(vValue.toStdString().c_str());
	if (v > 255) {
		HSV_V_Line->setText("255");
	}
	V = atoi(HSV_V_Line->text().toStdString().c_str());
	updateFromHSV();
}

void myWindow::updateFromCMYK() {
	QColor *color = new QColor();
	color->setCmyk(CMYK_C, CMYK_M, CMYK_Y, CMYK_K);
	QString RGB;
	char *tempChar;
	tempChar = new char[6];
	snprintf(tempChar, 5, "%d", color->red());
	RGB = tempChar;
	RGB += ", ";
	snprintf(tempChar, 5, "%d", color->green());
	RGB += tempChar;
	RGB += ", ";
	snprintf(tempChar, 5, "%d", color->blue());
	RGB += tempChar;
	R = color->red();
	G = color->green();
	B = color->blue();
	QString style;
	style = "background-color: rgb(";
	style += RGB;
	style += ");";
	colorLabel->setStyleSheet(style);
	style = "background-color: #";
	style += webSafe();
	style += ";";
	websafeLabel->setStyleSheet(style);
	hexColorLine->setText("#" + getHEX());
	HEXQString = hexColorLine->text().right(6);	
	updateSlider();
}

void myWindow::updateFromRGB() {
	QColor *color = new QColor();
	color->setRgb(R, G, B);
	char *tempChar;
	tempChar = new char[5];
	QString style;
	style = "background-color: rgb(";
	snprintf(tempChar, 5, "%d", R);
	style += tempChar;
	style += ", ";
	snprintf(tempChar, 5, "%d", G);
	style += tempChar;
	style += ", ";
	snprintf(tempChar, 5, "%d", B);
	style += tempChar;
	style += ");";
	colorLabel->setStyleSheet(style);
	style = "background-color: #";
	style += webSafe();
	style += ";";
	websafeLabel->setStyleSheet(style);
	hexColorLine->setText("#" + getHEX());
	HEXQString = hexColorLine->text().right(6);	
	updateSlider();
}

void myWindow::updateFromHSV() {
	QColor *color = new QColor();
	if (H < 0) { H = 1; } //FIXME: Dirty workaround!!
	color->setHsv(H, S, V);
	R = color->red();
	G = color->green();
	B = color->blue();
	updateFromRGB();
}

void myWindow::colorSelectClicked1() {
	colorSelect1->setStyleSheet(colorLabel->styleSheet());
	color1 = hexColorLine->text();
}
void myWindow::colorSelectClicked2() {
	colorSelect2->setStyleSheet(colorLabel->styleSheet());
	color2 = hexColorLine->text();
}
void myWindow::colorSelectClicked3() {
	colorSelect3->setStyleSheet(colorLabel->styleSheet());
	color3 = hexColorLine->text();
}
void myWindow::colorSelectClicked4() {
	colorSelect4->setStyleSheet(colorLabel->styleSheet());
	color4 = hexColorLine->text();
}
void myWindow::colorSelectClicked5() {
	colorSelect5->setStyleSheet(colorLabel->styleSheet());
	color5 = hexColorLine->text();
}
void myWindow::colorSelectClicked6() {
	colorSelect6->setStyleSheet(colorLabel->styleSheet());
	color6 = hexColorLine->text();
}


void myWindow::generateSvgCard() {
	mySVG->selfRepaintSVG();
}

void myWindow::generatePdfCard() {
	mySVG->selfRepaintPDF();
}

void myWindow::reallyQuit() {
	QMessageBox msgBox;
	QPushButton *quitBoxButton = msgBox.addButton(tr("&Quit"), QMessageBox::ActionRole);
	QPushButton *cancelBoxButton = msgBox.addButton(tr("&Cancel"), QMessageBox::ActionRole);
	
	msgBox.setIcon(QMessageBox::Question);
	msgBox.setText(tr("Do you really want to quit?"));

	msgBox.exec();

	if (msgBox.clickedButton() == quitBoxButton) {
     		qApp->quit();
	} else if (msgBox.clickedButton() == cancelBoxButton) {
		return;
	}
}

mySvg::mySvg( QWidget *parent ) : QWidget( parent ) {
}

void mySvg::paintEvent( QPaintEvent * ) {
}

void mySvg::paint( QPainter &p ) {

	int leftSpace = 20;
	int topSpace = 1;
	
	if (PdfPageWidth != 0) {
		leftSpace = leftSpace + (PdfPageWidth/2) - 310;
	}
	if (PdfPageWidth < 0) {
		leftSpace = 1;
	}

	if (PdfPageHeight != 0) {
		topSpace = topSpace + (PdfPageHeight/2) - 250;
	}
	if (PdfPageHeight < 0) {
		topSpace = 1;
	}

	p.setBackground(QBrush(Qt::white));
	p.setPen(Qt::NoPen);
	p.setBrush(QBrush(Qt::white));
	p.drawRect(QRect(0, 0, 620, 500));
	p.setPen(QPen(Qt::black, 1));	
	p.setFont(QFont("Arial", 24));
	p.drawText(QPoint(leftSpace, (topSpace + 30)), tr("Color-Chart"));
	p.setFont(QFont("Arial", 12));
	p.setPen(QPen( Qt::black, 2));
	p.setBrush(QBrush(QColor(color1)));
	p.drawRect(QRect(leftSpace,(topSpace + 60),80,80));
	p.setBrush(QBrush(QColor(color2)));
	p.drawRect(QRect((leftSpace+100),(topSpace + 60),80,80));
	p.setBrush(QBrush(QColor(color3)));
	p.drawRect(QRect((leftSpace+200),(topSpace + 60),80,80));
	p.setBrush(QBrush(QColor(color4)));
	p.drawRect(QRect((leftSpace+300),(topSpace + 60),80,80));
	p.setBrush(QBrush(QColor(color5)));
	p.drawRect(QRect((leftSpace+400),(topSpace + 60),80,80));
	p.setBrush(QBrush(QColor(color6)));
	p.drawRect(QRect((leftSpace+500),(topSpace + 60),80,80));
	for (int i=0; i<6; i++) {
	p.drawText(QPoint(((leftSpace)+i*100),(topSpace + 185)), tr("Color:"));
	}
	p.drawText(QPoint((leftSpace),(topSpace + 200)), color1);
	p.drawText(QPoint((leftSpace+100),(topSpace + 200)), color2);
	p.drawText(QPoint((leftSpace+200),(topSpace + 200)), color3);
	p.drawText(QPoint((leftSpace+300),(topSpace + 200)), color4);
	p.drawText(QPoint((leftSpace+400),(topSpace + 200)), color5);
	p.drawText(QPoint((leftSpace+500),(topSpace + 200)), color6);
	QString preserveOriginalHex = HEXQString;
	QString RGB;
	QString HEX;
	QString CMYK;
	QString HSV;
	int preserveOriginalR = R;
	int preserveOriginalG = G;
	int preserveOriginalB = B;
	for (int i=1; i<7; i++) {
	if (i == 1) {
	HEXQString = color1.right(6);
	}
	if (i == 2) {
	HEXQString = color2.right(6);
	}
	if (i == 3) {
	HEXQString = color3.right(6);
	}
	if (i == 4) {
	HEXQString = color4.right(6);
	}
	if (i == 5) {
	HEXQString = color5.right(6);
	}
	if (i == 6) {
	HEXQString = color6.right(6);
	}
	RGB = getRGB();
	R = atoi((RGB.split(",", QString::SkipEmptyParts))[0].toStdString().c_str());
	G = atoi((RGB.split(",", QString::SkipEmptyParts))[1].toStdString().c_str());
	B = atoi((RGB.split(",", QString::SkipEmptyParts))[2].toStdString().c_str());
	HEX = webSafe();	
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 225)), tr("Websafe:"));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 240)), QString("#" + HEX));
	p.setPen(QPen( Qt::black, 1 ));
	p.setBrush(QBrush(QColor(QString("#" + HEX))));
	p.drawRect(QRect((leftSpace+50+i*100-100), (topSpace + 110), 28, 28));
	p.setPen(QPen( Qt::black, 2 ));
	p.setBrush(QBrush(QColor("#000000")));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 285)), QString("R: " + (RGB.split(",", QString::SkipEmptyParts))[0]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 300)), QString("G: " + (RGB.split(",", QString::SkipEmptyParts))[1]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 315)), QString("B: " + (RGB.split(",", QString::SkipEmptyParts))[2]));
	CMYK = getCMYK();
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 355)), QString("C: " + (CMYK.split(",", QString::SkipEmptyParts))[0]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 370)), QString("M: " + (CMYK.split(",", QString::SkipEmptyParts))[1]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 385)), QString("Y: " + (CMYK.split(",", QString::SkipEmptyParts))[2]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 400)), QString("K: " + (CMYK.split(",", QString::SkipEmptyParts))[3]));
	HSV = getHSV();
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 440)), QString("H: " + (HSV.split(",", QString::SkipEmptyParts))[0]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 455)), QString("S: " + (HSV.split(",", QString::SkipEmptyParts))[1]));
	p.drawText(QPoint((leftSpace+i*100-100), (topSpace + 470)), QString("V: " + (HSV.split(",", QString::SkipEmptyParts))[2]));
	}
	HEXQString = preserveOriginalHex;
	R = preserveOriginalR;
	G = preserveOriginalG;
	B = preserveOriginalB;
	if (PdfPageWidth != 0) {
		PdfPageWidth = 0;
	}
	if (PdfPageHeight != 0) {
		PdfPageHeight = 0;
	}
}

void mySvg::selfRepaintSVG() {
	QString path;
	QString newPath = QFileDialog::getSaveFileName(this, tr("Save SVG"),
         path, tr("SVG files (*.svg)"));

     if (newPath.isEmpty())
         return;

     path = newPath;

     QSvgGenerator generator;
     generator.setFileName(path);
     generator.setSize(QSize(620, 500));
     generator.setViewBox(QRect(0, 0, 620, 500));
     generator.setTitle(tr("SVG Color Chart"));
     generator.setDescription(tr("An SVG Color Chart generated by ColorTool."));
     QPainter painter;
     painter.begin(&generator);
     this->paint(painter);
     painter.end();

}

void mySvg::selfRepaintPDF() {
	QString path;
	QString newPath = QFileDialog::getSaveFileName(this, tr("Save PDF"),
         path, tr("PDF files (*.pdf)"));

     if (newPath.isEmpty())
         return;

     path = newPath;

     QPrinter generator;
     generator.setOutputFileName(path);
     generator.setOutputFormat(QPrinter::PdfFormat);
     generator.setOrientation(QPrinter::Landscape);
     generator.setDocName(tr("PDF Color Chart"));
     PdfPageWidth = QRect(generator.pageRect()).width();
     PdfPageHeight = QRect(generator.pageRect()).height();
     QPainter painter;
     painter.begin(&generator);
     this->paint(painter);
     painter.end();

}
#include "moc_mainwindow.cpp"
#endif // MAINWINDOW_H
