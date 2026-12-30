// Draws a single red triangle with the basic GLUT display callback.
#include <GL/freeglut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);


    glColor3f(1.0, 0.0, 0.0); // Red

    glBegin(GL_TRIANGLES);
        glVertex2f(-0.9f, -0.4f);
        glVertex2f(-0.5f, -0.4f);
        glVertex2f(-0.7f,  0.2f);
    glEnd();


    glFlush();
}

void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0); // Black Background

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Triangle");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}


