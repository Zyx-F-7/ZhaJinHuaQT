QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    assets.qrc

DISTFILES += \
    assets/10_of_clubs.png \
    assets/10_of_diamonds.png \
    assets/10_of_hearts.png \
    assets/3_of_hearts.png \
    assets/3_of_spades.png \
    assets/4_of_clubs.png \
    assets/4_of_hearts.png \
    assets/4_of_spades.png \
    assets/5_of_clubs.png \
    assets/5_of_diamonds.png \
    assets/5_of_spades.png \
    assets/6_of_clubs.png \
    assets/6_of_diamonds.png \
    assets/6_of_hearts.png \
    assets/7_of_diamonds.png \
    assets/7_of_hearts.png \
    assets/7_of_spades.png \
    assets/8_of_clubs.png \
    assets/8_of_hearts.png \
    assets/8_of_spades.png \
    assets/9_of_clubs.png \
    assets/9_of_diamonds.png \
    assets/9_of_spades.png \
    assets/ace_of_clubs.png \
    assets/ace_of_diamonds.png \
    assets/ace_of_spades.png \
    assets/back@2x.png \
    assets/black_joker.png \
    assets/card-back.png \
    assets/clubs_3.png \
    assets/clubs_7.png \
    assets/clubs_J.png \
    assets/diamonds_4.png \
    assets/diamonds_8.png \
    assets/diamonds_Q.png \
    assets/hearts_5.png \
    assets/hearts_9.png \
    assets/hearts_A.png \
    assets/jack_of_diamonds.png \
    assets/jack_of_hearts.png \
    assets/jack_of_spades.png \
    assets/king_of_clubs.png \
    assets/king_of_diamonds.png \
    assets/king_of_hearts.png \
    assets/king_of_spades.png \
    assets/queen_of_clubs.png \
    assets/queen_of_hearts.png \
    assets/queen_of_spades.png \
    assets/red_joker.png \
    assets/spades_2.png \
    assets/spades_6.png
