#include "mainWidget.h"
#include <QApplication>
#include <QSplashScreen>
#include "QSimpleUpdater.h"
#include "AppInfo.h"
#include "savelog.h"
#include "staticFunction.h"

int main(int argc, char *argv[])
{
    QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling, true);
    QCoreApplication::setAttribute(Qt::AA_UseHighDpiPixmaps, true);
    QApplication::setHighDpiScaleFactorRoundingPolicy(Qt::HighDpiScaleFactorRoundingPolicy::PassThrough);
    QApplication a(argc, argv);
    a.setApplicationName("LYW6666: I2C Controlled ");
    a.setApplicationVersion(APP_VERSION);
    a.setOrganizationName(APP_DEVELOPER);
    //
#if 0
    QSimpleUpdater *m_updater;
    m_updater = QSimpleUpdater::getInstance();
    bool notifyOnFinish = false;
    bool downloaderEnabled = true;
    bool notifyOnUpdate = true;
    bool customAppcast = false;
    m_updater->setNotifyOnFinish(APP_UPDATA_URL, notifyOnFinish);
    m_updater->setNotifyOnUpdate(APP_UPDATA_URL, notifyOnUpdate);
    m_updater->setUseCustomAppcast(APP_UPDATA_URL, customAppcast);
    m_updater->setDownloaderEnabled(APP_UPDATA_URL, downloaderEnabled);
    m_updater->checkForUpdates(APP_UPDATA_URL);
//
#endif
    StaticFunction::createDirectoryIfNotExists("log");
    StaticFunction::createDirectoryIfNotExists("Pattern");
    //
    SaveLog::Instance()->setUseContext(false);  							//设置是否开启日志上下文打印(行号、函数等)
    SaveLog::Instance()->setPath("./log");  //设置文件存储目录
    SaveLog::Instance()->setMaxSize(1024 * 1024);           					//设置文件大小为128kb或设置日志文件最大行数
    SaveLog::Instance()->setMsgType(MsgType_Info);
    SaveLog::Instance()->start();
    //
    QPixmap splashPix(":button/icon/start.png"); // 替换为你的图片路径
    QSplashScreen splash(splashPix);
    splash.show();
    a.processEvents();
    mainWidget w;
    w.show();
    splash.finish(&w);
    //
    QScreen *screen = QApplication::primaryScreen();
    QRect screenGeometry = screen->geometry();
    int x = (screenGeometry.width() - w.width()) / 2;
    int y = (screenGeometry.height() - w.height()) / 2;
    w.move(x, y);
    //
    return a.exec();
}
