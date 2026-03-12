#include <windows.h>
#include <GL/glut.h>
#include <cmath>
#include <algorithm>
using namespace std;


// Initialize OpenGL
void initGL()
{
    glClearColor(0.53f,0.81f,0.92f,1); // sky blue
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0,2000, 0, 900);

}

void dda(float x1, float y1, float x2, float y2)
{
    float dx = x2 - x1;
    float dy = y2 - y1;

    float steps = max(abs(dx), abs(dy));

    float xInc = dx / steps;
    float yInc = dy / steps;

    float x = x1;
    float y = y1;

    glBegin(GL_POINTS);

    for(int i = 0; i <= steps; i++)
    {
        glVertex2f(x, y);
        x = x + xInc;
        y = y + yInc;
    }

    glEnd();
}

void bresenham(int x1, int y1, int x2, int y2)
{
    int dx= x2-x1;
    int dy= y2-y1;
    int x=x1;
    int y=y1;
    glBegin(GL_POINTS);
    glVertex2i(x,y);
    int p = 2*dy-dx;
    while(x<x2)
    {
        if(p<0)
        {
            p=2*dy+p;
            x=x+1;
            glVertex2i(x,y);


        }
        else
        {
            p= 2*dy+p-2*dx;
            x=x+1;
            y=y+1;
            glVertex2i(x,y);
        }

    }
    glEnd();


}
void fillgreen(float x1, float y1, float x2, float y2)
{


    while(y1>y2)
    {

        glColor3f(0.0,0.4,0.0);


        dda(x1,y1,x2,y1);
        y1=y1-1;

    }

}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);  // Clear screen
    glPointSize(5);
    glColor3f(0.1,0.1,0.1); // buildings

    bresenham(40,500,340,500);
    dda(40,500,40,0);
    dda(340,500,340,0);


    bresenham(65,470,315,470);
    dda(65,470,65,0);
    dda(315,470,315,0);

    dda(130,470,130,0);
    dda(190,470,190,0);
    dda(250,470,250,0);

    dda(65,230,315,230);

    //2nd
    bresenham(430,600,730,600);
    dda(430,600,430,0);
    dda(730,600,730,0);

    bresenham(455,570,705,570);
    dda(455,570,455,0);
    dda(705,570,705,0);

    dda(520,570,520,0);
    dda(580,570,580,0);
    dda(640,570,640,0);

    dda(455,280,705,280);

    //3rd
    //bresenham(820,700,1120,700);
    dda(820,600,820,0);
    dda(1120,600,1120,0);

    //bresenham(845,600,1095,600);
    dda(845,600,845,0);
    dda(1095,600,1095,0);

    dda(910,600,910,0);
    dda(970,600,970,0);
    dda(1030,600,1030,0);

    dda(845,330,1095,330);

    //uporer
    dda(820,600,720,750);
    dda(1120,600,1220,750);
    dda(720,750,1220,750);

    dda(845,600,765,720);
    dda(1095,600,1175,720);
    dda(765,720,1175,720);

    dda(910,600,860,720);
    dda(970,600,970,720);
    dda(1030,600,1080,720);



    //4th

    bresenham(1210,600,1510,600);
    dda(1210,600,1210,0);
    dda(1510,600,1510,0);

    bresenham(1235,570,1485,570);
    dda(1235,570,1235,0);
    dda(1485,570,1485,0);

    dda(1300,570,1300,0);
    dda(1360,570,1360,0);
    dda(1420,570,1420,0);

    dda(1235,280,1485,280);

    //5th


    bresenham(1600,500,1900,500);
    dda(1600,500,1600,0);
    dda(1900,500,1900,0);

    bresenham(1625,470,1875,470);
    dda(1625,470,1625,0);
    dda(1875,470,1875,0);

    dda(1690,470,1690,0);
    dda(1750,470,1750,0);
    dda(1810,470,1810,0);

    dda(1625,230,1875,230);

    //flag

    dda(1930,0,1930,820);
    dda(1950,0,1950,820);

    dda(1930,820,1530,820);
    dda(1930,630,1530,630);
    dda(1530,820,1530,630);

    fillgreen(1925,820,1530,630);






    glFlush();



}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(2000, 900);
    glutInitWindowPosition(50, 50);
    glutCreateWindow("OpenGL Lines Using GL_LINES");

    initGL();
    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}
