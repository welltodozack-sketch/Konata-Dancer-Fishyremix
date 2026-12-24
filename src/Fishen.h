#ifndef FISHEN_H
#define FISHEN_H

#include <QtWidgets>
#include <QMovie>
#include <QDebug>
#include <QMouseEvent>
#include <QMainWindow>

// Derived class from QMainWindow
class DisplayWindow : public QMainWindow {
    public:
        DisplayWindow(const QString& path) : cover(path) { // 'this' pointer replaces the need for initalizing QMainWindow in class (flags and attributes are applied to window in Output.cpp)
            
            // Window flags
            setWindowFlags(
                Qt::Window | 
                Qt::FramelessWindowHint | 
                Qt::WindowStaysOnTopHint
            );
            setAttribute(Qt::WA_TranslucentBackground);

            // Check if path is valid
            if (!cover.isValid()) {
                qDebug() << "Could not load file..";
                return;
            }

            // Label for gif rendering
            QLabel *processLabel = new QLabel(this);
            processLabel->setMovie(&cover);
            cover.start(); // Start prematurely, so that the pixmap data can be read

            // Resize all elements accordingly
            processLabel->resize(cover.currentPixmap().size());
            resize(cover.currentPixmap().size());

            // Render
            processLabel->show();
        }

    private:
        QMovie cover;

        int m_nMouseClick_X_Coordinate;
        int m_nMouseClick_Y_Coordinate;

        // On press
        void mousePressEvent(QMouseEvent *e) override {
            m_nMouseClick_X_Coordinate = e->position().x();
            m_nMouseClick_Y_Coordinate = e->position().y();
        }

        // On move
        void mouseMoveEvent(QMouseEvent *e) override {
            move(
                e->globalPosition().x() - m_nMouseClick_X_Coordinate,
                e-> globalPosition().y() - m_nMouseClick_Y_Coordinate
            );
        }
};

#endif // FISHEN_H