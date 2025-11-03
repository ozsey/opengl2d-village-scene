#include <iostream>
//#include <windows.h>
#include <GL/glut.h>
//#include <GL/glu.h>
#include <cmath>
//#include <math.h>

void mulai() {
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0.0, 1000, 0.0, 1000);
}

void myDisplay() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Langit
    glBegin(GL_POLYGON);
    glColor3f(1.0, 1.0, 0.9);
    glVertex2i(0, 1000);
    glVertex2i(1000, 1000);
    glColor3f(0.7, 0.8, 1);
    glVertex2i(1000, 100);
    glVertex2i(0, 100);
    glEnd();

    // Tanah
    glColor3f(0.1, 0.6, 0.1);
    glBegin(GL_POLYGON);
    glVertex2i(0, 100);
    glVertex2i(1000, 100);
    glVertex2i(1000, 0);
    glVertex2i(0, 0);
    glEnd();

    // Bukit
    glColor3f(0.4, 0.3, 0.1);
    glBegin(GL_POLYGON);
    glVertex2i(0, 100);
    glVertex2i(200, 400);
    glVertex2i(400, 200);
    glVertex2i(600, 500);
    glVertex2i(800, 250);
    glVertex2i(1000, 400);
    glVertex2i(1000, 100);
    glEnd();

    // Pohon 1
    glColor3f(0.5, 0.3, 0.0); // Batang pohon
    glBegin(GL_POLYGON);
    glVertex2i(200, 100);
    glVertex2i(220, 100);
    glVertex2i(220, 300);
    glVertex2i(200, 300);
    glEnd();

    glColor3f(0.0, 0.5, 0.1); // Daun pohon
    glBegin(GL_POLYGON);
    glVertex2i(170, 300);
    glVertex2i(250, 300);
    glVertex2i(210, 400);
    glEnd();

    // Pohon 2
    glColor3f(0.5, 0.3, 0.0);
    glBegin(GL_POLYGON);
    glVertex2i(400, 100);
    glVertex2i(420, 100);
    glVertex2i(420, 300);
    glVertex2i(400, 300);
    glEnd();

    glColor3f(0.0, 0.5, 0.1);
    glBegin(GL_POLYGON);
    glVertex2i(370, 300);
    glVertex2i(450, 300);
    glVertex2i(410, 400);
    glEnd();

    // Pohon 3
    glColor3f(0.5, 0.3, 0.0);
    glBegin(GL_POLYGON);
    glVertex2i(600, 100);
    glVertex2i(620, 100);
    glVertex2i(620, 300);
    glVertex2i(600, 300);
    glEnd();

    glColor3f(0.0, 0.5, 0.1);
    glBegin(GL_POLYGON);
    glVertex2i(570, 300);
    glVertex2i(650, 300);
    glVertex2i(610, 400);
    glEnd();

    // Awan 1
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2i(100, 900);
    glVertex2i(200, 950);
    glVertex2i(300, 900);
    glVertex2i(250, 850);
    glEnd();

    // Awan 2
    glBegin(GL_POLYGON);
    glVertex2i(600, 850);
    glVertex2i(700, 900);
    glVertex2i(800, 850);
    glVertex2i(750, 800);
    glEnd();

    // Burung
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2i(700, 800);
    glVertex2i(730, 810);
    glVertex2i(710, 790);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2i(750, 820);
    glVertex2i(780, 830);
    glVertex2i(760, 810);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2i(780, 780);
    glVertex2i(810, 790);
    glVertex2i(790, 770);
    glEnd();

    // Rumah Gubuk
    glColor3f(0.4, 0.2, 0.1); // Warna rumah
    glBegin(GL_POLYGON);
    glVertex2i(700, 100);
    glVertex2i(800, 100);
    glVertex2i(800, 300);
    glVertex2i(700, 300);
    glEnd();

    // Pintu Rumah
    glColor3f(0.6, 0.3, 0.2); // Warna pintu
    glBegin(GL_POLYGON);
    glVertex2i(730, 100);
    glVertex2i(770, 100);
    glVertex2i(770, 200);
    glVertex2i(730, 200);
    glEnd();

    // Jendela Rumah
    glColor3f(0.7, 0.7, 1.0); // Warna jendela
    glBegin(GL_POLYGON);
    glVertex2i(750, 230);
    glVertex2i(770, 230);
    glVertex2i(770, 270);
    glVertex2i(750, 270);
    glEnd();

    // Teras Rumah
    glColor3f(0.6, 0.3, 0.2); // Warna pagar
    glBegin(GL_POLYGON);
    glVertex2i(680, 100);
    glVertex2i(820, 100);
    glVertex2i(820, 110);
    glVertex2i(680, 110);
    glEnd();

    // Pagar Rumah
    glColor3f(0.3, 0.3, 0.3); // Warna tiang pagar
    glLineWidth(3.0);
    glBegin(GL_LINES);
    glVertex2i(680, 100);
    glVertex2i(680, 300);
    glVertex2i(700, 100);
    glVertex2i(700, 300);
    glVertex2i(720, 100);
    glVertex2i(720, 300);
    glVertex2i(740, 100);
    glVertex2i(740, 300);
    glVertex2i(760, 100);
    glVertex2i(760, 300);
    glVertex2i(780, 100);
    glVertex2i(780, 300);
    glVertex2i(800, 100);
    glVertex2i(800, 300);
    glVertex2i(820, 100);
    glVertex2i(820, 300);
    glEnd();

    // Semak-semak
    glColor3f(0.0, 0.4, 0.0); // Warna semak
    glBegin(GL_POLYGON);
    glVertex2i(650, 100);
    glVertex2i(670, 120);
    glVertex2i(650, 140);
    glEnd();

    // Kandang Hewan
    glColor3f(0.4, 0.2, 0.1); // Warna kandang
    glBegin(GL_POLYGON);
    glVertex2i(500, 100);
    glVertex2i(600, 100);
    glVertex2i(600, 250);
    glVertex2i(500, 250);
    glEnd();

    // Pintu Kandang
    glColor3f(0.6, 0.3, 0.2); // Warna pintu
    glBegin(GL_POLYGON);
    glVertex2i(520, 100);
    glVertex2i(580, 100);
    glVertex2i(580, 180);
    glVertex2i(520, 180);
    glEnd();

    glColor3f(0.8, 0.4, 0.2); // Warna bingkai pintu
    glLineWidth(3.0);
    glBegin(GL_LINES);
    glVertex2i(520, 140);
    glVertex2i(520, 180);
    glVertex2i(580, 140);
    glVertex2i(580, 180);
    glVertex2i(520, 140);
    glVertex2i(580, 140);
    glVertex2i(520, 180);
    glVertex2i(580, 180);
    glEnd();

    // Jendela Kandang
    glColor3f(0.7, 0.7, 1.0); // Warna jendela
    glBegin(GL_POLYGON);
    glVertex2i(530, 200);
    glVertex2i(570, 200);
    glVertex2i(570, 240);
    glVertex2i(530, 240);
    glEnd();

    // Gagang Pintu Kandang
    glColor3f(0.8, 0.4, 0.2); // Warna gagang pintu
    glPointSize(5.0);
    glBegin(GL_POINTS);
    glVertex2i(550, 160);
    glEnd();

    // Jendela Kandang
    glColor3f(0.8, 0.8, 1.0); // Warna bingkai jendela
    glLineWidth(2.0);
    glBegin(GL_LINES);
    glVertex2i(530, 220);
    glVertex2i(530, 240);
    glVertex2i(570, 220);
    glVertex2i(570, 240);
    glVertex2i(530, 220);
    glVertex2i(570, 220);
    glVertex2i(530, 240);
    glVertex2i(570, 240);
    glEnd();

    // Batu 1
    glColor3f(0.5, 0.5, 0.5); // Warna batu
    glBegin(GL_POLYGON);
    glVertex2i(900, 100);
    glVertex2i(930, 100);
    glVertex2i(930, 130);
    glVertex2i(900, 130);
    glEnd();

    // Batu 2
    glColor3f(0.5, 0.5, 0.5); // Warna batu
    glBegin(GL_POLYGON);
    glVertex2i(950, 100);
    glVertex2i(1000, 100);
    glVertex2i(1000, 200);
    glVertex2i(950, 200);
    glEnd();

    // Sumur
    glColor3f(0.5, 0.3, 0.2); // Warna sumur
    glBegin(GL_POLYGON);
    glVertex2i(100, 100);
    glVertex2i(150, 100);
    glVertex2i(150, 200);
    glVertex2i(100, 200);
    glEnd();

    // Tali Sumur
    glColor3f(0.4, 0.2, 0.1); // Warna tali
    glLineWidth(2.0);
    glBegin(GL_LINES);
    glVertex2i(125, 200);
    glVertex2i(125, 250);
    glEnd();

    // Rumput
    glColor3f(0.0, 0.5, 0.0); // Warna rumput
    glBegin(GL_POLYGON);
    glVertex2i(0, 100);
    glVertex2i(1000, 100);
    glVertex2i(1000, 90);
    glVertex2i(0, 90);
    glEnd();

    // Rumput Liar di sepanjang rumput
    glColor3f(0.0, 0.5, 0.0); // Warna rumput liar
    glPointSize(2.0);
    glBegin(GL_POINTS);
    for (int i = 0; i < 1000; i += 10) {
        glVertex2i(i, 100 + rand() % 10); // Variasi ketinggian rumput liar
    }
    glEnd();

    glFlush();
}

int main(int argc, char ** argv) {
    glutInit( & argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(1280, 800);
    glutCreateWindow("Tugas2_672021159");
    mulai();
    glutDisplayFunc(myDisplay);
    glutMainLoop();
    return 0;
}
