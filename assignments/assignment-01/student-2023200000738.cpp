// Interactive Rubik cube assignment with object rotation, translation, and zoom.
#include <GL/freeglut.h>
#include <stdlib.h>

float degreeX = 25.0f;
float degreeY = -35.0f;
float degreeZ = 0.0f;

float tx = 0.0f;
float ty = 0.0f;
float tz = 0.0f;

float scaleVal = 1.0f;

/* GLUT callback Handlers */

static void resize(int width, int height)
{
    if (height == 0) height = 1;
    const float ar = (float) width / (float) height;

    glViewport(0, 0, width, height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glFrustum(-ar, ar, -1.0, 1.0, 2.0, 100.0);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void cube()
{
    float s = 0.45f; // Cube size = 0.90 (leaves a small gap between the 27 cubes)

    glBegin(GL_QUADS);

    // Front (Red)
    glColor3f(1.0f, 0.0f, 0.0f);
    glVertex3f(-s, -s,  s);
    glVertex3f( s, -s,  s);
    glVertex3f( s,  s,  s);
    glVertex3f(-s,  s,  s);

    // Back (Orange)
    glColor3f(1.0f, 0.5f, 0.0f);
    glVertex3f( s, -s, -s);
    glVertex3f(-s, -s, -s);
    glVertex3f(-s,  s, -s);
    glVertex3f( s,  s, -s);

    // Right (Blue)
    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex3f( s, -s,  s);
    glVertex3f( s, -s, -s);
    glVertex3f( s,  s, -s);
    glVertex3f( s,  s,  s);

    // Left (Green)
    glColor3f(0.0f, 0.8f, 0.0f);
    glVertex3f(-s, -s, -s);
    glVertex3f(-s, -s,  s);
    glVertex3f(-s,  s,  s);
    glVertex3f(-s,  s, -s);

    // Top (White)
    glColor3f(1.0f, 1.0f, 1.0f);
    glVertex3f(-s,  s,  s);
    glVertex3f( s,  s,  s);
    glVertex3f( s,  s, -s);
    glVertex3f(-s,  s, -s);

    // Bottom (Yellow)
    glColor3f(1.0f, 1.0f, 0.0f);
    glVertex3f(-s, -s, -s);
    glVertex3f( s, -s, -s);
    glVertex3f( s, -s,  s);
    glVertex3f(-s, -s,  s);

    glEnd();
}

void rubiksCube()
{
    for (int x = -1; x <= 1; x++)
    {
        for (int y = -1; y <= 1; y++)
        {
            for (int z = -1; z <= 1; z++)
            {
                glPushMatrix();
                glTranslatef((float)x, (float)y, (float)z);
                cube();
                glPopMatrix();
            }
        }
    }
}

static void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    glPushMatrix();

    // Move cube back so it is visible in the frustum + user translation
    glTranslatef(tx, ty, -9.0f + tz);

    // Rotate along X, Y, Z axes
    glRotatef(degreeX, 1, 0, 0);
    glRotatef(degreeY, 0, 1, 0);
    glRotatef(degreeZ, 0, 0, 1);

    // Scale (Zoom in / out)
    glScalef(scaleVal, scaleVal, scaleVal);

    rubiksCube();

    glPopMatrix();

    glutSwapBuffers();
}

static void key(unsigned char key, int x, int y)
{
    switch (key)
    {
        case 27: // ESC
            exit(0);
            break;

        // Rotation along X, Y, Z axis
        case 'x': degreeX += 5.0f; break;
        case 'X': degreeX -= 5.0f; break;
        case 'y': degreeY += 5.0f; break;
        case 'Y': degreeY -= 5.0f; break;
        case 'z': degreeZ += 5.0f; break;
        case 'Z': degreeZ -= 5.0f; break;

        // Translation along X, Y, Z axis
        case 'd': tx += 0.25f; break;
        case 'a': tx -= 0.25f; break;
        case 'w': ty += 0.25f; break;
        case 's': ty -= 0.25f; break;
        case 'q': tz += 0.25f; break;
        case 'e': tz -= 0.25f; break;

        // Scaling (zoom in / out)
        case '+':
        case '=':
            scaleVal += 0.1f;
            break;
        case '-':
        case '_':
            if (scaleVal > 0.2f) scaleVal -= 0.1f;
            break;

        // Reset
        case 'r':
            degreeX = 25.0f; degreeY = -35.0f; degreeZ = 0.0f;
            tx = 0.0f; ty = 0.0f; tz = 0.0f;
            scaleVal = 1.0f;
            break;
    }

    glutPostRedisplay();
}

static void idle(void)
{
    glutPostRedisplay();
}

/* Program entry point */

int main(int argc, char *argv[])
{
    glutInit(&argc, argv);
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);

    glutCreateWindow("2023200000738");

    glutReshapeFunc(resize);
    glutDisplayFunc(display);
    glutKeyboardFunc(key);
    glutIdleFunc(idle);

    glClearColor(0.2f, 0.2f, 0.2f, 1.0f);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);
    glEnable(GL_DEPTH_TEST);

    glutMainLoop();

    return EXIT_SUCCESS;
}