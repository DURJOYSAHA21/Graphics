#include <windows.h>
#include <GL/glut.h>
#include <math.h>
#include <algorithm>
#include <cmath>
using namespace std;

void bressenham(int x1, int y1, int x2, int y2)
{
    int x=x1;
    int y=y1;
    int dx=abs(x2-x1);
    int dy=abs(y2-y1);
    int sx = (x2 > x1) ? 1 : -1;
    int sy = (y2 > y1) ? 1 : -1;
    float m =(float)dy/dx;
    glVertex2i(x,y);
    if(m<=1)
    {
        int p=2*dy-dx;
        while(x!=x2)
        {

            if(p<0)
            {
                p=2*dy+p;
                x=x+sx;
                glVertex2i(x,y);


            }
            else
            {

                p=2*dy-2*dx+p;
                x=x+sx;
                y=y+sy;
                glVertex2i(x,y);
            }

        }

    }
    else
    {
        int p=2*dx-dy;
        while(y!=y2)
        {

            if(p<0)
            {
                p=2*dx+p;
                y=y+sy;
                glVertex2i(x,y);
            }
            else
            {
                p=2*dx-2*dy+p;
                x=x+sx;
                y=y+sy;
                glVertex2i(x,y);
            }
        }

    }
}
void dda(float x1, float y1, float x2, float y2)
{
    float dx=x2-x1;
    float dy=y2-y1;

    float steps=max(abs(dx),abs(dy));

    float xInc=dx/steps;
    float yInc=dy/steps;

    float x=x1;
    float y=y1;

    glBegin(GL_POINTS);

    for(int i=0;i<=steps;i++)
    {
        glVertex2f(x,y);
        x=x+xInc;
        y=y+yInc;
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0,0,0);
    glPointSize(5);
    glBegin(GL_POINTS);
    //road
    bressenham(0,160,620,160);
    bressenham(980,160,1600,160);
    bressenham(395,0,620,160);
    bressenham(1205,0,980,160);

    //platform ar niche
    bressenham(90,175,90,220);
    bressenham(1510,175,1510,220);
    bressenham(90,220,1510,220);
    bressenham(90,175,1510,175);
    //platform 2 side
    bressenham(90,220,195,405);
    bressenham(1510,220,1405,405);
    //platform upore
    bressenham(195,405,1405,405);

    bressenham(255,300,255,600);
    bressenham(375,300,375,600);
    bressenham(255,600,375,600);

    bressenham(240,300,240,640);
    bressenham(390,300,390,640);
    bressenham(240,640,390,640);

    bressenham(225,300,225,640);
    bressenham(225,640,240,640);



    bressenham(1345,300,1345,600);
    bressenham(1225,300,1225,600);
    bressenham(1225,600,1345,600);

    bressenham(1360,300,1360,640);
    bressenham(1210,300,1210,640);
    bressenham(1210,640,1360,640);

    bressenham(1375,300,1375,640);
    bressenham(1375,640,1360,640);




    bressenham(465,300,465,660);
    bressenham(585,300,585,660);
    bressenham(465,660,585,660);

    bressenham(450,300,450,700);
    bressenham(600,300,600,700);
    bressenham(450,700,600,700);

    bressenham(435,300,435,700);
    bressenham(435,700,450,700);




    bressenham(1135,300,1135,660);
    bressenham(1015,300,1015,660);
    bressenham(1015,660,1135,660);

    bressenham(1150,300,1150,700);
    bressenham(1000,300,1000,700);
    bressenham(1000,700,1150,700);

    bressenham(1165,300,1165,700);
    bressenham(1165,700,1150,700);




    bressenham(690,300,690,700);
    bressenham(795,300,795,700);


    bressenham(675,300,675,700);
    bressenham(810,300,810,700);


    bressenham(910,300,910,700);


    bressenham(925,300,925,700);

    //flag pole
    dda(80,30,80,840);
    dda(70,30,70,840);
    dda(70,30,80,30);
    dda(70,840,80,840);







    glEnd();

    glFlush();




}

void init()
{
    glClearColor(1,1,1,0);
    gluOrtho2D(0,1600,0,880);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1600,880);
    glutCreateWindow("Assignment1");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
}
