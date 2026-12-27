#include "mainwindow.h"
#include "icon.h"
#include <QTranslator>
#include <QLibraryInfo>
#include <QLocale>
#include <iostream>
#include <QtPlugin>

Q_IMPORT_PLUGIN(qsvg)

int main(int argc, char *argv[]) {

	QApplication app(argc, argv);
	
	QString translationsPath;

	QTranslator qtTranslator;

#if defined(__MINGW32__) || defined(WIN32) || defined(_WIN32) || defined(__WIN32) || defined(_WIN64) || defined(__WIN64) || defined(__WINDOWS__) || defined(WINDOWS)
	translationsPath = QCoreApplication::applicationDirPath();
	translationsPath += "/translations/";
	qtTranslator.load(translationsPath + "colortool_" + QLocale::system().name());
#ifdef DEBUG
	cout<<translationsPath.toStdString()<<endl;
#endif
#elif defined(__APPLE__) || defined(__APPLE) || defined(_APPLE) || defined(__MACH__) || defined(__MACH) || defined(_MACH)
	translationsPath = "./";
	qtTranslator.load(translationsPath + "colortool_" + QLocale::system().name());
#ifdef DEBUG
	cout<<translationsPath.toStdString()<<endl;
#endif
#else
	translationsPath = "/usr/share/colortool/translations/";
	qtTranslator.load(translationsPath + "colortool_" + QLocale::system().name());
#ifdef DEBUG
	cout<<translationsPath.toStdString()<<endl;
#endif
#endif

	app.installTranslator(&qtTranslator);

	myWindow window;

	createAppIcon();

	window.setWindowIcon(QPixmap::fromImage(*AppIcon));

	window.show();

	return app.exec();

}
