#include <iostream>
#include <conio.h>
#include <windows.h>
#include <cstdlib>
#include <ctime>

using namespace std;

// cage length and height
const int Height = 15;
const int Length = 30;
// snake initial location
int snakeX = Length - 2;
int snakeY = Height - 2;

int direX = 0;
int direY = -1;

int fruitX = Length -2 ;
int fruitY = Height -3 ;

bool GameOver = false;

int Body[Length][Height];
// Fruit
void fruit(){
    int i = 0;
    while(i < 1){
        int fX = rand() % (Length - 2) + 1;
        int fY = rand() % (Height - 2) + 1;
        if (fX == snakeX && fY == snakeY){
            continue;
        }
        fruitX = fX;
        fruitY = fY;
        i++;
    }
    
}
// Snake Body
void body(){
    

}

// Draw Borders and snake
void Draw(){
    system("cls");
    for(int i = 0; i < Height; i++){
        for(int j = 0; j < Length; j++){
            if(i == 0 || i == Height-1){
            cout << '#' ;
            }
            else if(j==0 || j == Length -1){
                cout << '#';
            }
            else if(j == snakeX && i == snakeY){
                cout << 'o';
            }
            else if(j == fruitX && i == fruitY ){
                cout << '$';
            }
            else{
                cout << " ";
            }
            
        
        }
        cout << endl;
    }
}

// Giving Command
void input(){
    if(_kbhit()){
        char ch = _getch();
        if(ch == 'a' || ch == 'A'){
            direX = -1;
            direY = 0;
        }
        else if(ch == 'w' || ch == 'W'){
            direX = 0;
            direY = -1;
        }
        else if(ch == 'd' || ch == 'D'){
            direX = 1;
            direY = 0;
        }
        else if(ch == 's' || ch == 'S'){
            direX = 0;
            direY = 1;
        }
    }
}
// Play logic

void Play(){
    snakeX += direX;
    snakeY += direY;

    if(snakeX == fruitX && snakeY == fruitY){
        fruit();
    }

    if(snakeX == 0 || snakeX == Length - 1 || snakeY == 0 || snakeY == Height - 1){
        GameOver = true;
    }
}

int main(){
    cout << "Select Difficulty" << endl;
    cout << "For Easy Enter 1" << endl << "For Medium Enter 2" << endl << "for Hard Enter 3" << endl;
    int n;
    cin >> n;
    for (int x = 0; x < Length; x++){
        for(int y = 0; y < Height; y++){
            Body[x][y] == INT_MAX;
        }
    }
    srand(time(0));
    while(!GameOver){
        Draw();
        input();
        Play();
        if(n == 1){
            Sleep(750);
        }
        else if(n == 2){
            Sleep(500);
        }
        else{
            Sleep(250);
        }
        
    }
    system("cls");
    cout << "Game Over! Thank for the Play" << endl;
}