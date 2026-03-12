#include <windows.h>
#include <GL/glut.h>


// Initialize OpenGL
void initGL()
{
    glClearColor(1.0f, 1.0f, 1.0f, 0.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 640, 0, 480);

}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);  // Clear screen

    glBegin(GL_QUADS);

         glColor3f(0.0f, 0.0f, 0.0f);
         glVertex2i(100, 400);
         glVertex2i(100, 300);
         glVertex2i(500, 300);
         glVertex2i(500, 400);

         glColor3f(1.0f, 0.0f, 0.0f);
         glVertex2i(100, 300);
         glVertex2i(100, 200);
         glVertex2i(500, 200);
         glVertex2i(500, 300);

         glColor3f(1.0f, 0.8f, 0.0f);
         glVertex2i(100, 200);
         glVertex2i(100, 100);
         glVertex2i(500, 100);
         glVertex2i(500, 200);


    glEnd();
    glFlush();


    glBegin(GL_LINES);


        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex2i(100, 400);
        glVertex2i(500, 400);


        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex2i(100, 100);
        glVertex2i(500, 100);


        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex2i(500, 400);
        glVertex2i(500, 100);

        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex2i(100, 400);
        glVertex2i(100, 100);

    glEnd();



    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutInitWindowPosition(150, 50);
    glutCreateWindow("OpenGL Lines Using GL_LINES");

    initGL();
    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}
