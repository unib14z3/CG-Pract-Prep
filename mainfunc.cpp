#include <GL/freeglut>

void display_me(){
//.....
}

int main (int argc, ch** argv){
glutInit();
glutDisplayMode(Single | RGB);
glutInitWindow(720, 800);

glutDIsplay(display_me)
glutInitLoop();
return 0;
}
