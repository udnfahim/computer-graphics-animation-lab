// Connects three user-entered vertices with DDA-rasterized edges.
#include <GL/glut.h>

#include <stdlib.h>
#include <cmath>
#include <iostream>

using namespace std;

float x1_, y1_, x2_, y2_, x3_, y3_;

void drawDDALine(float x1, float y1, float x2, float y2)
{
    float dx = x2 - x1;
    float dy = y2 - y1;

    float steps = fabs(dx) > fabs(dy) ? fabs(dx) : fabs(dy);

    if (steps == 0)
        return;

    float Xinc = dx / steps;
    float Yinc = dy / steps;

    float x = x1;
    float y = y1;

    glBegin(GL_POINTS);

    for (int i = 0; i <= steps; i++)
    {
        glVertex2i(round(x), round(y));

        x += Xinc;
        y += Yinc;
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1, 1, 1);

    drawDDALine(x1_, y1_, x2_, y2_);
    drawDDALine(x2_, y2_, x3_, y3_);
    drawDDALine(x3_, y3_, x1_, y1_);

    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 600, 0, 600);

    glPointSize(2);
}

int main(int argc, char **argv)
{
    cout << "Enter first point (x1 y1): ";
    cin >> x1_ >> y1_;

    cout << "Enter second point (x2 y2): ";
    cin >> x2_ >> y2_;

    cout << "Enter third point (x3 y3): ";
    cin >> x3_ >> y3_;

    glutInit(&argc, argv);
    glutInitWindowSize(600, 600);
    glutCreateWindow("DDA Triangle Drawing");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
