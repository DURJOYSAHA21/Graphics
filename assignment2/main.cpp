#include <windows.h>
#include <GL/glut.h>
#include <math.h>

// -------- Sun Circle --------
void drawSun(float x,float y,float r)
{
    glBegin(GL_POLYGON);
    for(int i=0;i<100;i++)
    {
        float angle = 2*3.1416*i/100;
        glVertex2f(x + r*cos(angle), y + r*sin(angle));
    }
    glEnd();
}

// -------- Cloud --------
void drawCloud(float x,float y)
{
    glBegin(GL_POLYGON);
    for(int i=0;i<50;i++)
    {
        float angle = 2*3.1416*i/50;
        glVertex2f(x + 20*cos(angle), y + 20*sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<50;i++)
    {
        float angle = 2*3.1416*i/50;
        glVertex2f(x+25 + 20*cos(angle), y + 20*sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for(int i=0;i<50;i++)
    {
        float angle = 2*3.1416*i/50;
        glVertex2f(x+50 + 20*cos(angle), y + 20*sin(angle));
    }
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // -------- Sky --------
    glColor3f(0.6,0.8,1);
    glBegin(GL_QUADS);
        glVertex2f(0,300);
        glVertex2f(800,300);
        glVertex2f(800,600);
        glVertex2f(0,600);
    glEnd();

    // -------- Ground --------
    glColor3f(0.2,0.7,0.3);
    glBegin(GL_QUADS);
        glVertex2f(0,0);
        glVertex2f(800,0);
        glVertex2f(800,300);
        glVertex2f(0,300);
    glEnd();

    // -------- River --------
    glColor3f(0.2,0.4,1);
    glBegin(GL_QUADS);
        glVertex2f(0,120);
        glVertex2f(800,120);
        glVertex2f(800,200);
        glVertex2f(0,200);
    glEnd();

    // -------- Sun --------
    glColor3f(1,1,0);
    drawSun(700,500,40);

    // -------- Clouds --------
    glColor3f(1,1,1);
    drawCloud(150,500);
    drawCloud(300,520);

    // -------- Mountains --------
    glColor3f(0.5,0.5,0.5);
    glBegin(GL_TRIANGLES);
        glVertex2f(100,300);
        glVertex2f(200,450);
        glVertex2f(300,300);

        glVertex2f(250,300);
        glVertex2f(350,470);
        glVertex2f(450,300);
    glEnd();

    // -------- House 1 --------
    glColor3f(0.9,0.6,0.4);
    glBegin(GL_QUADS);
        glVertex2f(120,200);
        glVertex2f(220,200);
        glVertex2f(220,260);
        glVertex2f(120,260);
    glEnd();

    glColor3f(0.7,0.1,0.1);
    glBegin(GL_TRIANGLES);
        glVertex2f(110,260);
        glVertex2f(230,260);
        glVertex2f(170,310);
    glEnd();

    // Door
    glColor3f(0.4,0.2,0);
    glBegin(GL_QUADS);
        glVertex2f(160,200);
        glVertex2f(180,200);
        glVertex2f(180,235);
        glVertex2f(160,235);
    glEnd();

    // Window
    glColor3f(0.8,0.9,1);
    glBegin(GL_QUADS);
        glVertex2f(130,220);
        glVertex2f(150,220);
        glVertex2f(150,240);
        glVertex2f(130,240);
    glEnd();

    // -------- House 2 --------
    glColor3f(0.9,0.7,0.5);
    glBegin(GL_QUADS);
        glVertex2f(300,200);
        glVertex2f(400,200);
        glVertex2f(400,260);
        glVertex2f(300,260);
    glEnd();

    glColor3f(0.6,0.1,0.1);
    glBegin(GL_TRIANGLES);
        glVertex2f(290,260);
        glVertex2f(410,260);
        glVertex2f(350,310);
    glEnd();

    // -------- Tree --------
    glColor3f(0.5,0.3,0.1);
    glBegin(GL_QUADS);
        glVertex2f(520,200);
        glVertex2f(540,200);
        glVertex2f(540,250);
        glVertex2f(520,250);
    glEnd();

    glColor3f(0.1,0.6,0.1);
    drawSun(530,280,30);

    // -------- Birds --------
    glColor3f(0,0,0);
    glBegin(GL_LINES);
        glVertex2f(450,520);
        glVertex2f(470,540);

        glVertex2f(470,540);
        glVertex2f(490,520);

        glVertex2f(520,520);
        glVertex2f(540,540);

        glVertex2f(540,540);
        glVertex2f(560,520);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(1,1,1,1);
    gluOrtho2D(0,800,0,600);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Village Scenery");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
}
