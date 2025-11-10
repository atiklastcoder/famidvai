
#include <GL/glut.h>
#include <cmath>

void drawCircle(float cx, float cy, float r, int seg=120){
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx,cy);
    for(int i=0;i<=seg;i++)
    {
        float a=i*2.0f*M_PI/seg;
        glVertex2f(cx + r*cosf(a), cy + r*sinf(a));
    }
    glEnd();
}
void drawRect(float x,float y,float w,float h){
    glBegin(GL_QUADS);
    glVertex2f(x,y); glVertex2f(x+w,y);
    glVertex2f(x+w,y+h); glVertex2f(x,y+h);
    glEnd();
}

void display(){
    glClearColor(0.96f,0.96f,0.96f,1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();


    glColor3f(1.0f,0.9f,0.0f);
    glBegin(GL_POLYGON);
    for(int i=0;i<=360;i++){
        float a=i*M_PI/180.0f;
        glVertex2f(0.48f*cosf(a), 0.65f*sinf(a)+0.10f);
    }
    glEnd();


    glColor3f(0.0f,0.60f,0.50f);
    drawRect(-0.50f,-0.58f,1.00f,0.50f);
    drawRect(-0.46f,-0.27f,0.92f,0.34f);
    glColor3f(0.0f,0.48f,0.42f);
    drawRect(-0.46f,-0.02f,0.92f,0.03f);


    glColor3f(0.0f,0.60f,0.50f);
    glBegin(GL_POLYGON);
      glVertex2f(-0.45f,-0.10f);
       glVertex2f(-0.26f,0.10f);
      glVertex2f(-0.19f,0.10f);
       glVertex2f(-0.34f,-0.10f);
    glEnd();
    glBegin(GL_POLYGON);
      glVertex2f( 0.45f,-0.10f);
      glVertex2f( 0.26f,0.10f);
      glVertex2f( 0.19f,0.10f);  glVertex2f( 0.34f,-0.10f);
    glEnd();



    glColor3f(0.0f,0.30f,0.25f);
    drawCircle(-0.12f,0.000f,0.03f);
    drawCircle( 0.12f,0.000f,0.03f);


    glColor3f(0.0f,0.45f,0.40f);
    glBegin(GL_LINE_LOOP);
      glVertex2f(-0.13f,-0.14f);
       glVertex2f(0.13f,-0.14f);
      glVertex2f( 0.13f,-0.26f);
      glVertex2f(-0.13f,-0.26f);
    glEnd();


    glColor3f(0.0f,0.60f,0.50f);
    drawRect(-0.32f,-0.50f,0.64f,0.16f);


    drawRect(-0.47f,-0.38f,0.08f,0.12f);
    drawRect( 0.39f,-0.38f,0.08f,0.12f);


    glColor3f(1.0f,0.9f,0.0f);
    drawRect(-0.62f,-0.02f,0.17f,0.10f);
    drawRect( 0.45f,-0.02f,0.17f,0.10f);

    glColor3f(0.35f,0.20f,0.10f);
    drawCircle(-0.71f,-0.02f,0.07f);
    drawCircle( 0.74f,-0.02f,0.07f);


    glColor3f(0.0f,0.60f,0.50f);
    drawRect(-0.22f,-0.50f,0.14f,0.11f);
    drawRect( 0.08f,-0.50f,0.14f,0.11f);


    glColor3f(0.30f,0.15f,0.05f);
    drawRect(-0.27f,-0.65f,0.19f,0.07f);
    drawRect( 0.09f,-0.65f,0.19f,0.07f);
    drawCircle(-0.10f,-0.61f,0.035f);
    drawCircle( 0.28f,-0.61f,0.035f);


    glColor3f(0.35f,0.25f,0.15f);
    drawRect(-0.45f,0.45f,0.90f,0.08f);
    glColor3f(0.35f,0.28f,0.24f);
    drawCircle(-0.20f,0.50f,0.21f);
    drawCircle( 0.20f,0.50f,0.21f);
    glColor3f(1,1,1);
    drawCircle(-0.20f,0.50f,0.15f);
    drawCircle( 0.20f,0.50f,0.15f);
    glColor3f(0.02f,0.34f,0.33f);
    drawCircle(-0.17f,0.50f,0.06f);
    drawCircle( 0.17f,0.50f,0.06f);
    glColor3f(1,1,1);
    drawCircle(-0.13f,0.56f,0.02f);
    drawCircle( 0.22f,0.56f,0.02f);


    glColor3f(0.05f,0.25f,0.15f);
    glLineWidth(2.5f);
    glBegin(GL_LINE_STRIP);
    for(float x=-0.13f; x<=0.13f; x+=0.005f){
        float y = 0.17f - 0.01f*(1 - (x*x)/(0.13f*0.13f));
        glVertex2f(x,y);
    }
    glEnd();
    glLineWidth(1.0f);

    glutSwapBuffers();
}

void shape(int w,int h){
    glViewport(0,0,w,h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(810,790);
    glutCreateWindow("Minion");
    glutDisplayFunc(display);
    glutReshapeFunc(shape);
    glutMainLoop();
    return 0;
}
