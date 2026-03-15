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



    for(int i=0;i<=steps;i++)
    {
        glVertex2f(x,y);
        x=x+xInc;
        y=y+yInc;
    }

}


void plot(int xc, int yc, int x, int y)
{
    glVertex2i(xc + x, yc + y);
    glVertex2i(xc - x, yc + y);
    glVertex2i(xc + x, yc - y);
    glVertex2i(xc - x, yc - y);
    glVertex2i(xc + y, yc + x);
    glVertex2i(xc - y, yc + x);
    glVertex2i(xc + y, yc - x);
    glVertex2i(xc - y, yc - x);
}

void Circle(int xc, int yc, int r)
{
    int x = 0;
    int y = r;
    int d = 1 - r;
    while(r>=0)
    {

        while(x <= y)
        {
        plot(xc, yc, x, y);

        if(d < 0)
        {
            d = d + 2*x + 3;
        }
        else
        {
            d = d + 2*x - 2*y + 5;
            y--;
        }

        x++;
        }
        r--;
        x=0;
        y=r;
        d=1-r;
    }

}


void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0,0,0);
    glPointSize(5);
    glBegin(GL_POINTS);
    glColor3f(0.53, 0.81, 0.98);
    //sky
    for(int y=1000; y>=405; y-- )
    {
        bressenham(0,y,1600,y);
    }

    //ground
    glColor3f(0.2,0.7,0.3);
    for(int y=405; y>=0; y-- )
    {
        bressenham(0,y,1600,y);
    }

    //road color
    glColor3f(0.75f, 0.75f, 0.75f);
    float leftroad = (620.0 - 395.0) / (160.0 - 0.0);
    float rightroad = (980.0 - 1205.0) / (160.0 - 0.0);
    for(int y = 0; y <= 175; y++)
    {
        int xl = 395 +leftroad* y;
        int xr = 1205 +rightroad* y;
        bressenham(xl, y, xr, y);
    }

    //road
    glColor3f(0, 0,0 );

    bressenham(0,160,620,160);
    bressenham(980,160,1600,160);
    bressenham(395,0,620,160);
    bressenham(1205,0,980,160);


    glColor3f(0.80f, 0.50f, 0.45f); // soft muted reddish concrete
    float leftSlope = (195.0 - 90) / (400.0 - 220);
    float rightSlope = (1400.0 - 1505) / (400.0 - 220);

    for(int y = 225; y <= 400; y++)
    {
        int xl = 97 + leftSlope * (y - 225);
        int xr = 1503 + rightSlope * (y - 225);

        bressenham(xl, y, xr, y);
    }
    for(int x=95; x<=1505; x++)
    {
        for(int y=180; y<=215; y++)
        {
            bressenham(x,y,x,y);
        }
    }

    glColor3f(0, 0,0 );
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


    //Left ar first
    glColor3f(0.1,0.1,0.1);
    bressenham(255,300,255,600);
    bressenham(375,300,375,600);
    bressenham(255,600,375,600);

    bressenham(240,300,240,640);
    bressenham(390,300,390,640);
    bressenham(240,640,390,640);

    bressenham(225,300,225,640);
    bressenham(225,640,240,640);


    //right ar first
    bressenham(1345,300,1345,600);
    bressenham(1225,300,1225,600);
    bressenham(1225,600,1345,600);

    bressenham(1360,300,1360,640);
    bressenham(1210,300,1210,640);
    bressenham(1210,640,1360,640);

    bressenham(1375,300,1375,640);
    bressenham(1375,640,1360,640);


    //left ar 2nd

    bressenham(465,300,465,660);
    bressenham(585,300,585,660);
    bressenham(465,660,585,660);

    bressenham(450,300,450,700);
    bressenham(600,300,600,700);
    bressenham(450,700,600,700);

    bressenham(435,300,435,700);
    bressenham(435,700,450,700);



    //right ar second
    bressenham(1135,300,1135,660);
    bressenham(1015,300,1015,660);
    bressenham(1015,660,1135,660);

    bressenham(1150,300,1150,700);
    bressenham(1000,300,1000,700);
    bressenham(1000,700,1150,700);

    bressenham(1165,300,1165,700);
    bressenham(1165,700,1150,700);

    glColor3f(0.85,0,0);
    Circle(803,520,150);

glColor3f(0.1,0.1,0.1);
    //middle
    bressenham(690,300,690,700);
    bressenham(795,300,795,700);

    bressenham(675,300,675,700);
    bressenham(810,300,810,700);

    bressenham(910,300,910,700);
    bressenham(925,300,925,700);


    //middle ar upore beka outer
    bressenham(675,700,640,860);
    bressenham(925,700,960,860);
    bressenham(640,860,960,860);

    //middle ar upore beka ar inner
    bressenham(690,700,655,840);
    bressenham(910,700,945,840);
    bressenham(945,840,655,840);

    //middle ar upore
    bressenham(640,880,960,880);
    bressenham(640,880,640,860);
    bressenham(960,880,960,860);
    //middle ar shuja dag
    bressenham(795,700,795,840);
    bressenham(810,700,810,840);

    glColor3f(0.9f, 0.9f, 0.9f); // light gray for pillar fill


glColor3f(0,0,0);

    //flag pole
    dda(80,30,80,840);
    dda(70,30,70,840);
    dda(70,30,80,30);
    dda(70,840,80,840);



    //flag frame
    bressenham(70,840,320,840);
    bressenham(70,700,320,700);
    bressenham(320,700,320,840);
    bressenham(70,700,70,840);

    glColor3f(0,0.4,0);
    for(int y=700;y<=840;y++)
    {
        bressenham(70,y,320,y);
    }


    //flag circle
    glColor3f(0.9,0,0);
    Circle(185,770,30);


    //decorative line left ar first
    glPointSize(1);




    glColor3f(0.3,0.3,0.3);
    dda(290,300,290,595);
    dda(315,300,315,595);
    dda(340,300,340,595);


    dda(500,300,500,655);
    dda(525,300,525,655);
    dda(550,300,550,655);


    dda(1260,300,1260,595);
    dda(1285,300,1285,595);
    dda(1310,300,1310,595);


    dda(1050,300,1050,655);
    dda(1075,300,1075,655);
    dda(1100,300,1100,655);


    dda(713,300,713,700);
    dda(733,300,733,700);
    dda(753,300,753,700);
    dda(773,300,773,700);

    dda(833,300,833,700);
    dda(853,300,853,700);
    dda(873,300,873,700);
    dda(893,300,893,700);


    dda(713,700,685,835);
    dda(733,700,715,835);
    dda(753,700,744,835);
    dda(773,700,773,835);



    dda(833,700,833,835);
    dda(853,700,863,835);
    dda(873,700,894,835);
    dda(893,700,920,835);


    //cloud
    glColor3f(0.95,0.95,0.95);
    Circle(1310,860,30);
    Circle(1260,870,35);
    Circle(1210,860,30);

    Circle(410,900,30);
    Circle(360,910,35);
    Circle(310,900,30);






    glEnd();

    glFlush();




}

void init()
{
    glClearColor(1,1,1,0);
    gluOrtho2D(0,1600,0,1000);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1600,1000);
    glutCreateWindow("Assignment1");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
}
