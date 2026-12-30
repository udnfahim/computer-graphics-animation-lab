// Minimal animated wireframe teapot used to check the GLUT setup.
#include <GL/glut.h>

float angle = 0.0f;

void display() {
    // Clear the screen and depth buffer
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();
    
    // Move back and rotate the scene
    glTranslatef(0.0f, 0.0f, -5.0f);
    glRotatef(angle, 1.0f, 1.0f, 0.0f);
    
    // Draw a cyan wireframe teapot
    glColor3f(0.0f, 0.8f, 1.0f);
    glutWireTeapot(1.5);
    
    // Swap buffers for smooth animation
    glutSwapBuffers();
}

void idle() {
    // Increase the rotation angle and request a screen update
    angle += 0.2f;
    glutPostRedisplay();
}

void reshape(int w, int h) {
    // Adjust the viewport if the window is resized
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0, (double)w / (double)h, 1.0, 200.0);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    // Enable double buffering and depth testing for 3D
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutCreateWindow("VS Code GLUT - Default Animated System");
    
    glEnable(GL_DEPTH_TEST);
    
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutIdleFunc(idle); // This keeps the animation running
    
    glutMainLoop();
    return 0;
}