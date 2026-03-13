#include <windows.h>
#include <GL/glut.h>
#include <math.h>



void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    //sky
    glBegin(GL_QUADS);
        glColor3f(0.6,0.8,1);
        glVertex2i(0,0);
        glVertex2i(0,720);
        glVertex2i(1080,720);
        glVertex2i(1080,0);
    glEnd();

    //ground
    glBegin(GL_QUADS);
        glColor3f(0.2,0.7,0.3);
        glVertex2i(0,0);
        glVertex2i(0,340);
        glVertex2i(1080,340);
        glVertex2i(1080,0);
    glEnd();

    //sun
    float xsun= 900;
    float ysun= 620;
    float r=50;
    int n =100;
    glColor3f(1,1,0);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xsun+r*cos(angle);
            float y =ysun+r*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    //cloud
    float xcloud1= 200;
    float ycloud1= 580;
    float rc=25;

    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud1+rc*cos(angle);
            float y =ycloud1+rc*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    float xcloud2= 245;
    float ycloud2= 585;
    float rc2=30;


    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud2+rc2*cos(angle);
            float y =ycloud2+rc2*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    float xcloud3= 293;
    float ycloud3= 580;


    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud3+rc*cos(angle);
            float y =ycloud3+rc*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    //cloud
    float xcloud4= 490;
    float ycloud4= 605;


    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud4+rc*cos(angle);
            float y =ycloud4+rc*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    float xcloud5= 535;
    float ycloud5= 610;



    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud5+rc2*cos(angle);
            float y =ycloud5+rc2*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    float xcloud6= 583;
    float ycloud6= 605;


    glColor3f(1,1,1);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xcloud6+rc*cos(angle);
            float y =ycloud6+rc*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    //bird
    glColor3f(0,0,0);
    glBegin(GL_LINES);
    glVertex2i(640,580);
    glVertex2i(655,560);

    glVertex2i(655,560);
    glVertex2i(675,580);

    //bird 2
    glVertex2i(730,595);
    glVertex2i(745,575);

    glVertex2i(745,575);
    glVertex2i(765,595);



    glEnd();

    //river
    glColor3f(0.2,0.4,1);
    glBegin(GL_POLYGON);
    glVertex2i(0,180);
    glVertex2i(350,190);
    glVertex2i(750,180);
    glVertex2i(1080,195);
    glVertex2i(1080,60);
    glVertex2i(750,45);
    glVertex2i(350,55);
    glVertex2i(0,45);
    glEnd();

    //boat
    glColor3f(0.4,0.2,0.1);
    glBegin(GL_POLYGON);
    glVertex2i(700,90);
    glVertex2i(640,140);
    glVertex2i(960,140);
    glVertex2i(900,90);
    glEnd();

    //boat head
    glColor3f(0.4,0.2,0.1);
    glBegin(GL_QUADS);
    glVertex2i(725,130);
    glVertex2i(725,170);
    glVertex2i(875,170);
    glVertex2i(875,130);
    glEnd();




    //house body
    glColor3f(0.95,0.75,0.5);
    glBegin(GL_QUADS);
    glVertex2i(210,220);
    glVertex2i(210,360);
    glVertex2i(380,360);
    glVertex2i(380,220);
    glEnd();

    //house roof
    glColor3f(0.6, 0.4, 0.3);
    glBegin(GL_TRIANGLES);
    glVertex2i(200,350);
    glVertex2i(295,440);
    glVertex2i(390,350);
    glEnd();

    //door
    glColor3f(0.4,0.1,0.1);
    glBegin(GL_QUADS);
    glVertex2i(280,220);
    glVertex2i(280,280);
    glVertex2i(310,280);
    glVertex2i(310,220);
    glEnd();

    //window
    glColor3f(0.5f, 0.3f, 0.1f);
    glBegin(GL_QUADS);
    glVertex2i(230,260);
    glVertex2i(230,290);
    glVertex2i(260,290);
    glVertex2i(260,260);
    glEnd();

    //window
    glColor3f(0.5f, 0.3f, 0.1f);
    glBegin(GL_QUADS);
    glVertex2i(325,260);
    glVertex2i(325,290);
    glVertex2i(355,290);
    glVertex2i(355,260);
    glEnd();

    //house body
    glColor3f(0.95,0.75,0.5);
    glBegin(GL_QUADS);
    glVertex2i(410,250);
    glVertex2i(410,370);
    glVertex2i(550,370);
    glVertex2i(550,250);
    glEnd();

    //house roof
    glColor3f(0.6, 0.4, 0.2f);
    glBegin(GL_TRIANGLES);
    glVertex2i(400,360);
    glVertex2i(480,440);
    glVertex2i(560,360);
    glEnd();

    //door
    glColor3f(0.4,0.1,0.1);
    glBegin(GL_QUADS);
    glVertex2i(465,250);
    glVertex2i(465,300);
    glVertex2i(495,300);
    glVertex2i(495,250);
    glEnd();

    glColor3f(0.5f, 0.3f, 0.1f);
    glBegin(GL_QUADS);
    glVertex2i(425,280);
    glVertex2i(425,310);
    glVertex2i(455,310);
    glVertex2i(455,280);
    glEnd();



    //mountain
    glColor3f(0.7, 0.3, 0.2);
    glBegin(GL_TRIANGLES);
    glVertex2i(700,340);
    glVertex2i(755,460);
    glVertex2i(830,340);
    glEnd();

    //mountain
    glColor3f(0.7, 0.3, 0.2);
    glBegin(GL_TRIANGLES);
    glVertex2i(790,340);
    glVertex2i(880,490);
    glVertex2i(950,340);
    glEnd();

    glColor3f(0.7, 0.3, 0.2);
    glBegin(GL_TRIANGLES);
    glVertex2i(910,340);
    glVertex2i(980,440);
    glVertex2i(1050,340);
    glEnd();

    //pole

    glColor3f(0.7,0.7,0.7);
    glBegin(GL_QUADS);
    glVertex2i(30,230);
    glVertex2i(30,510);
    glVertex2i(35,510);
    glVertex2i(35,230);
    glEnd();

    //flag
    glColor3f(0,0.4,0);
    glBegin(GL_QUADS);
    glVertex2i(30,420);
    glVertex2i(30,510);
    glVertex2i(190,510);
    glVertex2i(190,420);
    glEnd();

    float xf= 110;
    float yf= 465;
    float rf=20;


    glColor3f(0.9,0,0);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xf+rf*cos(angle);
            float y =yf+rf*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    //tree trunk
    glColor3f(0.5,0.3,0.1);
    glBegin(GL_QUADS);
    glVertex2i(635,230);
    glVertex2i(635,350);
    glVertex2i(655,350);
    glVertex2i(655,230);

    glEnd();

    float xl= 645;
    float yl= 330;
    float rl=20;


    glColor3f(0,0.6,0);

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+rl*cos(angle);
            float y =yl+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+25+rl*cos(angle);
            float y =yl+5+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-25+rl*cos(angle);
            float y =yl+5+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+40+rl*cos(angle);
            float y =yl+15+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-40+rl*cos(angle);
            float y =yl+15+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+45+rl*cos(angle);
            float y =yl+35+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-45+rl*cos(angle);
            float y =yl+35+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+rl*cos(angle);
            float y =yl+15+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+rl*cos(angle);
            float y =yl+35+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-15+rl*cos(angle);
            float y =yl+35+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+15+rl*cos(angle);
            float y =yl+35+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-35+rl*cos(angle);
            float y =yl+45+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+35+rl*cos(angle);
            float y =yl+45+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+rl*cos(angle);
            float y =yl+45+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();
        glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl+10+rl*cos(angle);
            float y =yl+56+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();
    glBegin(GL_POLYGON);

        for(int i =0; i<n; i++)
        {
            float angle= 2*3.1416*i/100;
            float x = xl-10+rl*cos(angle);
            float y =yl+56+rl*sin(angle);
            glVertex2f(x,y);
        }
    glEnd();

    glFlush();


}

void init()
{
    glClearColor(0,0,0,0);
    gluOrtho2D(0,1080,0,720);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1080,720);
    glutCreateWindow("Assignment2");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
}
