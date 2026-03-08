//Nama: Ganendra Satya Sindhunata
//NIM : 24060124120025
//Lab : B1

#include <GL/glut.h>
// line strip biasa
void lineStrip(){
	glColor3f(1,0,0);
	glBegin(GL_LINE_STRIP);
	glVertex2f(-0.9, 0.8);
	glVertex2f(-0.7, 0.9);
	glVertex2f(-0.6, 0.75);
	glVertex2f(-0.4, 0.85);
	glVertex2f(-0.3, 0.7);
	glEnd();
}

// line loop (kayak line strip tapi nutup sendiri)
void lineLoop(){
	glColor3f(0,0.7,0);
	glBegin(GL_LINE_LOOP);
	glVertex2f(-0.9, 0.55);
	glVertex2f(-0.7, 0.65);
	glVertex2f(-0.5, 0.55);
	glVertex2f(-0.6, 0.4);
	glVertex2f(-0.8, 0.4);
	glEnd();
}

// triangle fan buat bikin lingkaran/kipas
void triFan(){
	glColor3f(0,0.4,0.9);
	glBegin(GL_TRIANGLE_FAN);
	glVertex2f(0.2, 0.6); // titik tengah
	glVertex2f(0.35, 0.9);
	glVertex2f(0.5, 0.7);
	glVertex2f(0.5, 0.45);
	glVertex2f(0.3, 0.4);
	glVertex2f(0.05, 0.5);
	glVertex2f(0.05, 0.75);
	glVertex2f(0.35, 0.9);
	glEnd();
}

// triangle strip
void triStrip(){
	glColor3f(1,0.4,0);
	glBegin(GL_TRIANGLE_STRIP);
	glVertex2f(0.6, 0.9);
	glVertex2f(0.6, 0.65);
	glVertex2f(0.75, 0.9);
	glVertex2f(0.75, 0.65);
	glVertex2f(0.9, 0.9);
	glVertex2f(0.9, 0.65);
	glEnd();
}

// quads - 3 kotak
void quads(){
	glColor3f(0.7,0,0.7);
	glBegin(GL_QUADS);
	// kotak 1
	glVertex2f(-0.95, 0.3);
	glVertex2f(-0.75, 0.3);
	glVertex2f(-0.75, 0.1);
	glVertex2f(-0.95, 0.1);
	// kotak 2
	glVertex2f(-0.65, 0.3);
	glVertex2f(-0.45, 0.3);
	glVertex2f(-0.45, 0.1);
	glVertex2f(-0.65, 0.1);
	// kotak 3
	glVertex2f(-0.35, 0.3);
	glVertex2f(-0.15, 0.3);
	glVertex2f(-0.15, 0.1);
	glVertex2f(-0.35, 0.1);
	glEnd();
}

// quad strip
void quadStrip(){
	glColor3f(0,0.7,0.7);
	glBegin(GL_QUAD_STRIP);
	glVertex2f(0.05, 0.3);
	glVertex2f(0.05, 0.1);
	glVertex2f(0.25, 0.3);
	glVertex2f(0.25, 0.1);
	glVertex2f(0.45, 0.3);
	glVertex2f(0.45, 0.1);
	glVertex2f(0.65, 0.3);
	glVertex2f(0.65, 0.1);
	glVertex2f(0.85, 0.3);
	glVertex2f(0.85, 0.1);
	glEnd();
}

// fungsi buat gambar 1 kubus di posisi x,y
void kotak(float x, float y, float s){
	float h = s/2;
	// isi biru
	glColor3f(0.4,0.6,0.8);
	glBegin(GL_QUADS);
	glVertex2f(x-h, y-h);
	glVertex2f(x+h, y-h);
	glVertex2f(x+h, y+h);
	glVertex2f(x-h, y+h);
	glEnd();
	// border
	glColor3f(0,0,0);
	glBegin(GL_LINE_LOOP);
	glVertex2f(x-h, y-h);
	glVertex2f(x+h, y-h);
	glVertex2f(x+h, y+h);
	glVertex2f(x-h, y+h);
	glEnd();
}

// kubus bertingkat, susun kayak piramida
void kubusNaik(){
	float s = 0.18;
	float sp = s + 0.01;
	float bx = 0.0;
	float by = -0.7;

	// baris bawah 3 kubus
	kotak(bx-sp, by, s);
	kotak(bx, by, s);
	kotak(bx+sp, by, s);

	// tengah 2 kubus
	kotak(bx-sp/2, by+sp, s);
	kotak(bx+sp/2, by+sp, s);

	// atas 1 kubus
	kotak(bx, by+sp*2, s);
}

void tulis(float x, float y, const char* t){
	glColor3f(0,0,0);
	glRasterPos2f(x,y);
	while(*t) glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *t++);
}

void display(){
	glClearColor(1,1,1,1);
	glClear(GL_COLOR_BUFFER_BIT);

	lineStrip();
	tulis(-0.9, 0.95, "GL_LINE_STRIP");

	lineLoop();
	tulis(-0.9, 0.68, "GL_LINE_LOOP");

	triFan();
	tulis(0.05, 0.95, "GL_TRIANGLE_FAN");

	triStrip();
	tulis(0.6, 0.95, "GL_TRIANGLE_STRIP");

	quads();
	tulis(-0.9, 0.33, "GL_QUADS");

	quadStrip();
	tulis(0.05, 0.33, "GL_QUAD_STRIP");

	// garis pemisah
	glColor3f(0.5,0.5,0.5);
	glBegin(GL_LINES);
	glVertex2f(-1, 0.05);
	glVertex2f(1, 0.05);
	glEnd();

	tulis(-0.1, 0.02, "Kubus Bertingkat");
	kubusNaik();

	glutSwapBuffers();
}

int main(int argc, char** argv){
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);
	glutInitWindowSize(800,700);
	glutInitWindowPosition(100,50);
	glutCreateWindow("Tugas OpenGL Primitif");
	glutDisplayFunc(display);
	glutMainLoop();
	return 0;
}
