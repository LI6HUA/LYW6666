#ifndef REGISTERWIDGET_H
#define REGISTERWIDGET_H

#include <QWidget>
#include <QFile>
#include <QTextStream>
#include <QTableWidgetItem>
#include <QStackedWidget>
#include <QPushButton>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QSettings>
#include <QTableWidget>
#include <QHeaderView>
#include <QList>

class RegisterWidget : public QWidget
{
    Q_OBJECT

public:
    explicit RegisterWidget(QWidget *parent = nullptr);
    ~RegisterWidget();

private:
    void setupUI();
    void loadIniConfig();
    void createTableWidgets();
    void initTableWidget(QTableWidget *table);
    QTableWidget* createTableWidget();
    void loadRegisterFromTxt(int pageIndex, const QString &filePath);
    void createPageButtons();
    void updateButtonState();

private slots:
    void onCellDoubleClicked(int row, int column);

private:
    QVBoxLayout *m_mainLayout;
    QHBoxLayout *m_buttonLayout;
    QList<QPushButton*> m_pageButtons;  // 页面按钮列表
    QStackedWidget *m_stackedWidget;

    int m_pageCount;        // 总页数
    int m_currentPage;      // 当前页索引
    QString m_icPath;       // IC文件夹路径
};

#endif // REGISTERWIDGET_H
