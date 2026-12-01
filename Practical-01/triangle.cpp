#include <GL/freeglut.h>

// Display callback: draws a blue triangle on a white background.
void display_me()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0.0f, 0.0f, 1.0f);

    glBegin(GL_TRIANGLES);
        glVertex2f(0.0f, 0.8f);   // Top vertex
        glVertex2f(-0.8f, -0.8f); // Bottom-left vertex
        glVertex2f(0.8f, -0.8f);  // Bottom-right vertex
    glEnd();

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(720, 800);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Practical 01 - Triangle");

    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);

    glutDisplayFunc(display_me);
    glutMainLoop();

    return 0;
}
