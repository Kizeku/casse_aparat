#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QObject>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

    uint8_t getIdPage() const;
    void setIdPage(uint8_t newIdPage);

signals:
    void pageChanged();

private:
    Ui::MainWindow *ui;
    uint8_t idPage;

private slots:
    void changePage();
};
#endif // MAINWINDOW_H
