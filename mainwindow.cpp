#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPixmap>
#include <QScreen>
#include <QApplication>
#include<QDebug>
#include<QLabel>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
        ui->stackedWidget->setCurrentIndex(0);
    // 居中窗口
    QScreen *screen = QApplication::primaryScreen();
    QRect screenGeometry = screen->availableGeometry();
    int x = (screenGeometry.width() - this->width()) / 2;
    int y = (screenGeometry.height() - this->height()) / 2;
    this->move(x, y);

    // 初始化牌标签
    for(int p = 0; p < 4; p++) {
        for(int c = 0; c < 3; c++) {
            playerLabels[p][c] = ui->gamePage->findChild<QLabel*>(QString("label_p%1_c%2").arg(p+1).arg(c+1));
            playerLabels[p][c]->setPixmap(QPixmap(":/assets/card-back.png").scaled(100, 150, Qt::KeepAspectRatio));
        }
    }
    displayStaticCard();
    // 测试动态牌
    displayCard(0, 0, "hearts", 1);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnStart_2_clicked()
{
    ui->stackedWidget->setCurrentIndex(1); // 切换到游戏页面
}

void MainWindow::displayStaticCard()
{
    QString cards[4][3] = {
        {":/assets/hearts_A.png", ":/assets/spades_2.png", ":/assets/clubs_3.png"},
        {":/assets/diamonds_4.png", ":/assets/hearts_5.png", ":/assets/spades_6.png"},
        {":/assets/clubs_7.png", ":/assets/diamonds_8.png", ":/assets/hearts_9.png"},
        {":/assets/spades_10.png", ":/assets/clubs_J.png", ":/assets/diamonds_Q.png"}
    };
    for(int p = 0; p < 4; p++) {
        for(int c = 0; c < 3; c++) {
            playerLabels[p][c]->setPixmap(QPixmap(cards[p][c]).scaled(100, 150, Qt::KeepAspectRatio));
        }
    }
}


void MainWindow::displayCard(int playerId, int cardIndex, QString suit, int rank)
{
    if(!playerLabels[playerId][cardIndex]) {
        qDebug() << "Invalid label for player" << playerId << "card" << cardIndex;
        return;
    }
    QString rankStr = (rank == 1) ? "A" : (rank == 11) ? "J" : (rank == 12) ? "Q" : (rank == 13) ? "K" : QString::number(rank);
    QString path = QString(":/assets/png/%1_%2.png").arg(suit).arg(rankStr);
    QPixmap pixmap(path);
    if(pixmap.isNull()) {
        qDebug() << "Failed to load pixmap:" << path;
    } else {
        playerLabels[playerId][cardIndex]->setPixmap(pixmap.scaled(100, 150, Qt::KeepAspectRatio));
    }
}
void MainWindow::animateFlip(int playerId, int cardIndex, QString suit, int rank)
{
    QLabel* label = playerLabels[playerId][cardIndex];
    QPropertyAnimation *anim = new QPropertyAnimation(label, "geometry");
    anim->setDuration(500);
    anim->setStartValue(label->geometry().adjusted(0, 0, -100, 0));
    anim->setEndValue(label->geometry());
    connect(anim, &QPropertyAnimation::finished, [this, playerId, cardIndex, suit, rank]() {
        displayCard(playerId, cardIndex, suit, rank);
    });
    anim->start(QAbstractAnimation::DeleteWhenStopped);
}
void updateChips(int playerId,int chips){
    QLabel* label =  ui->gamePage->findChild<QLabel*>(QString("labelChips_p%1").arg(playerId+1));
    label->setText(QString("筹码: %1").arg(chips));
};
