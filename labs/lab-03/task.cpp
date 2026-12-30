// Combines transformed cubes into a 3D F shape with three view modes.
#ifdef __APPLE__
#include <GLUT/glut.h>
#else
#include <GL/glut.h>
#endif

#include <stdlib.h>

int gMode = 0;

static void resize(int width, int height)
{
    const float ar = (float) width / (float) height;

    glViewport(0, 0, width, height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glFrustum(-ar, ar, -1.0, 1.0, 2.0, 100.0);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void cube(){
    glBegin(GL_QUADS);

    //front (z = 1, facing camera)
    glColor3f(1,0,0);
    glVertex3f(0,1,1);
    glVertex3f(0,0,1);
    glVertex3f(1,0,1);
    glVertex3f(1,1,1);

    //back (z = 0)
    glColor3f(0,1,0);
    glVertex3f(1,1,0);
    glVertex3f(1,0,0);
    glVertex3f(0,0,0);
    glVertex3f(0,1,0);

    //left
    glColor3f(0,0,1);
    glVertex3f(0,1,1);
    glVertex3f(0,1,0);
    glVertex3f(0,0,0);
    glVertex3f(0,0,1);

    //right
    glColor3f(1,1,0);
    glVertex3f(1,1,1);
    glVertex3f(1,0,1);
    glVertex3f(1,0,0);
    glVertex3f(1,1,0);

    //top
    glColor3f(0,1,1);
    glVertex3f(1,1,1);
    glVertex3f(1,1,0);
    glVertex3f(0,1,0);
    glVertex3f(0,1,1);

    //bottom
    glColor3f(1,0,1);
    glVertex3f(0,0,0);
    glVertex3f(1,0,0);
    glVertex3f(1,0,1);
    glVertex3f(0,0,1);

    glEnd();
}

static void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glPushMatrix();

    glTranslatef(0.0f, 0.0f, -8.0f);

    if (gMode == 0)
    {
        glRotatef(20.0f, 1.0f, 0.0f, 0.0f);
        glRotatef(15.0f, 0.0f, 1.0f, 0.0f);
        glScalef(1.0f, 1.0f, 1.0f);
    }
    else if (gMode == 1)
    {
        glRotatef(35.0f, 1.0f, 0.0f, 0.0f);
        glRotatef(45.0f, 0.0f, 1.0f, 0.0f);
        glScalef(1.2f, 1.2f, 1.2f);
    }
    else if (gMode == 2)
    {
        glRotatef(60.0f, 1.0f, 0.0f, 0.0f);
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glScalef(1.4f, 1.4f, 1.4f);
    }

    // Center the whole 'F' around the origin so rotations look balanced
    glTranslatef(-1.35f, -2.0f, -0.5f);

    // 1. Vertical Stem: X from 0.0 to 0.9, Y from 0.0 to 4.0
    glPushMatrix();
        glTranslatef(0.0f, 0.0f, 0.0f);
        glScalef(0.9f, 4.0f, 1.0f);
        cube();
    glPopMatrix();

    // 2. Top Bar: Starts right where stem ends (X = 0.9), aligns with top (Y = 3.2 to 4.0)
    glPushMatrix();
        glTranslatef(0.9f, 3.2f, 0.0f);
        glScalef(1.8f, 0.8f, 1.0f);
        cube();
    glPopMatrix();

    // 3. Middle Bar: Starts right where stem ends (X = 0.9), sits in middle (Y = 1.7 to 2.5)
    glPushMatrix();
        glTranslatef(0.9f, 1.7f, 0.0f);
        glScalef(1.4f, 0.8f, 1.0f);
        cube();
    glPopMatrix();

    glPopMatrix();
    glutSwapBuffers();
}

static void key(unsigned char key, int x, int y)
{
    switch (key)
    {
        case 'a':
        case 'A':
            gMode = 0;
            break;
        case 'b':
        case 'B':
            gMode = 1;
            break;
        case 'c':
        case 'C':
            gMode = 2;
            break;
        case 27 :
        case 'q':
        case 'Q':
            exit(0);
            break;
    }

    glutPostRedisplay();
}

static void idle(void)
{
    glutPostRedisplay();
}

int main(int argc, char *argv[])
{
    glutInit(&argc, argv);
    glutInitWindowSize(640,480);
    glutInitWindowPosition(10,10);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);

    glutCreateWindow("GLUT Shapes");

    glutReshapeFunc(resize);
    glutDisplayFunc(display);
    glutKeyboardFunc(key);
    glutIdleFunc(idle);

    glClearColor(1,1,1,1);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);

    glEnable(GL_DEPTH_TEST);

    glutMainLoop();

    return EXIT_SUCCESS;
}
