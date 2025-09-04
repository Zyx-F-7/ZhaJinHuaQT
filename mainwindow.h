#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QPropertyAnimation>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void displayStaticCard();
    void displayCard(int playerId, int cardIndex, QString suit, int rank);
    void animateFlip(int playerId, int cardIndex, QString suit, int rank);
    void updateChips(int playerId,int chips);

private slots:

    void on_btnStart_2_clicked();

private:
    Ui::MainWindow *ui;
    QLabel* playerLabels[4][3];
};

#endif // MAINWINDOW_H
