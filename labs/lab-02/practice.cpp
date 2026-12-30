// Draws two intersecting red lines in a 2D orthographic window.
#include<GL/glut.h>

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0); // Red

    glBegin(GL_LINES);
    glVertex2f(1.0,1.0);
    glVertex2f(-1.0,-1.0);
    glVertex2f(-1.0,1.0);
    glVertex2f(1.0,-1.0);
    glEnd();    
    glFlush();
}
 void init() {
    glClearColor(0.0, 0.0, 0.0, 1.0); // Black Background

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Line");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}