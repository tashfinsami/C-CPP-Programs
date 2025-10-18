#include <GL/freeglut.h>
#include <vector>
#include <iostream>
#include <cmath>
#include <string>

struct Disk { int size; float x, y; float width, height; };
struct Move { int from, to; int frameIndex; };
struct Frame { int n, from, aux, to; };

std::vector<Disk> rods[3];
std::vector<Move> moves;
std::vector<Frame> callStack;

int currentMove = 0;
int numDisks = 4;
bool paused = false;

float rodX[3] = {-0.6f, 0.0f, 0.6f};
float baseY = -0.8f;
float diskHeight = 0.1f;

// ---------------- Init ----------------
void initDisks() {
    rods[0].clear(); rods[1].clear(); rods[2].clear();
    for(int i=numDisks;i>=1;i--){
        Disk d; d.size=i; d.width=0.1f+i*0.1f; d.height=diskHeight;
        d.x=rodX[0]; d.y=baseY+diskHeight*(numDisks-i);
        rods[0].push_back(d);
    }
}

// ---------------- Draw ----------------
void drawDisk(const Disk &d){
    // Bright, distinct colors for disks
    float r = 0.1f + 0.15f * d.size;
    float g = 0.8f - 0.1f * d.size;
    float b = 1.0f - 0.1f * d.size;
    glColor3f(r, g, b);
    glBegin(GL_QUADS);
    glVertex2f(d.x-d.width/2,d.y);
    glVertex2f(d.x+d.width/2,d.y);
    glVertex2f(d.x+d.width/2,d.y+d.height);
    glVertex2f(d.x-d.width/2,d.y+d.height);
    glEnd();
}




void drawRod(float x){
    glColor3f(1.0f, 1.0f, 1.0f); // bright white rod
    glBegin(GL_QUADS);
    glVertex2f(x-0.02f,baseY);
    glVertex2f(x+0.02f,baseY);
    glVertex2f(x+0.02f,baseY+0.6f);
    glVertex2f(x-0.02f,baseY+0.6f);
    glEnd();
}

void updateRodY(int rodIndex){
    for(size_t i=0;i<rods[rodIndex].size();i++)
        rods[rodIndex][i].y = baseY + i*diskHeight;
}

void drawSteps(){
    std::string stepText = "Step: " + std::to_string(currentMove);
    glColor3f(1,1,1); // white text
    glRasterPos2f(-0.95f,0.85f);
    for(char c:stepText) glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18,c);
}

void drawCurrentCall(){
    if(currentMove >= moves.size()) return;

    int frameIdx = moves[currentMove].frameIndex;
    if(frameIdx >= callStack.size()) return;

    Frame &f = callStack[frameIdx];
    char rodsLetter[3] = {'A','B','C'};

    std::vector<std::string> txt;
    txt.push_back("");
    txt.push_back("func_call ( disk_num = " + std::to_string(f.n) +
                    ", from_rod = " + rodsLetter[f.from] +
                    ", to_rod = " + rodsLetter[f.to] +
                    ", aux_rod = " + rodsLetter[f.aux] + " )");
    txt.push_back("");
    txt.push_back("");
    txt.push_back("Move disk " + std::to_string(f.n) +
                    " from rod " + rodsLetter[f.from] +
                    " to rod " + rodsLetter[f.to] +
                    " using rod " + rodsLetter[f.aux]);

    glColor3f(1,1,1); // white text
    float y = 0.78f;  // starting y position
    for(auto &line : txt){
        glRasterPos2f(-0.95f, y);
        for(char c : line)
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, c);
        y -= 0.05f; // move down for next line
    }
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT);
    for(int i=0;i<3;i++) drawRod(rodX[i]);
    for(int i=0;i<3;i++) for(auto &d:rods[i]) drawDisk(d);
    drawSteps();
    drawCurrentCall();
    glutSwapBuffers();
}

// ---------------- Precompute ----------------
int frameCounter = 0;
void hanoiMovesWithFrames(int n,int from,int aux,int to){
    if(n==0) return;
    callStack.push_back({n,from,aux,to});
    int frameIndex = frameCounter; frameCounter++;
    hanoiMovesWithFrames(n-1,from,to,aux);
    moves.push_back({from,to,frameIndex});
    hanoiMovesWithFrames(n-1,aux,from,to);
}

// ---------------- Animation ----------------
void doMove(){
    if(currentMove>=moves.size()) return;
    Move m = moves[currentMove];
    Disk disk = rods[m.from].back();
    rods[m.from].pop_back();
    disk.x = rodX[m.to];
    disk.y = baseY + diskHeight * rods[m.to].size();
    rods[m.to].push_back(disk);
    currentMove++;
    display();
}

void stepBackward(){
    if(currentMove<=0) return;
    currentMove--;
    Move m = moves[currentMove];
    Disk disk = rods[m.to].back();
    rods[m.to].pop_back();
    disk.x = rodX[m.from];
    disk.y = baseY + diskHeight * rods[m.from].size();
    rods[m.from].push_back(disk);
    display();
}

void animateMove(int value){
    if(!paused && currentMove<moves.size()){
        doMove();
    }
    glutTimerFunc(3000,animateMove,0);
}

// ---------------- Keyboard ----------------
void keyboard(unsigned char key,int x,int y){
    if(key==' ') paused = !paused;
    else if(key=='r' || key=='R'){ currentMove=0; initDisks(); display(); }
}

void specialKeyboard(int key,int x,int y){
    if(key==GLUT_KEY_RIGHT) doMove();
    else if(key==GLUT_KEY_LEFT) stepBackward();
}

// ---------------- Main ----------------
int main(int argc,char **argv){
    std::cout<<"Enter number of disks: ";
    std::cin>>numDisks;

    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(900,600);
    glutCreateWindow("Tower of Hanoi");

    glClearColor(0,0,0,1); // black background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);

    initDisks();
    frameCounter=0;
    hanoiMovesWithFrames(numDisks,0,1,2);

    glutDisplayFunc(display);
    glutTimerFunc(3000,animateMove,0);
    glutKeyboardFunc(keyboard);
    glutSpecialFunc(specialKeyboard);

    glutMainLoop();
    return 0;
}
