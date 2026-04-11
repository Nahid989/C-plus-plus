#include <iostream>
#include <vector>
#include <conio.h>
#include <windows.h>

using namespace std;


bool isGameRunning;
const int boardWidth = 20;
const int boardHeight = 20;

int snakeHeadX, snakeHeadY;
int foodX, foodY;
int playerScore;


int bodySegmentX[100], bodySegmentY[100];
int snakeBodyLength;


enum Movement { STANDSTILL = 0, MOVE_LEFT, MOVE_RIGHT, MOVE_UP, MOVE_DOWN };
Movement currentDirection;


void initializeGame() {
    isGameRunning = true;
    currentDirection = STANDSTILL;


    snakeHeadX = boardWidth / 2;
    snakeHeadY = boardHeight / 2;


    foodX = rand() % boardWidth;
    foodY = rand() % boardHeight;

    playerScore = 0;
    snakeBodyLength = 0;
}


void renderGraphics() {

    system("cls");


    for (int i = 0; i < boardWidth + 2; i++) cout << "#";
    cout << endl;

    for (int i = 0; i < boardHeight; i++) {
        for (int j = 0; j < boardWidth; j++) {
            if (j == 0) cout << "#";

            if (i == snakeHeadY && j == snakeHeadX)
                cout << "O";
            else if (i == foodY && j == foodX)
                cout << "F";
            else {
                bool isBodyPartPrinted = false;
                for (int k = 0; k < snakeBodyLength; k++) {
                    if (bodySegmentX[k] == j && bodySegmentY[k] == i) {
                        cout << "o";
                        isBodyPartPrinted = true;
                    }
                }
                if (!isBodyPartPrinted) cout << " ";
            }

            if (j == boardWidth - 1) cout << "#";
        }
        cout << endl;
    }


    for (int i = 0; i < boardWidth + 2; i++) cout << "#";
    cout << endl;

    cout << "Current Score: " << playerScore << endl;
    cout << "Press 'X' to Quit" << endl;
}


void handlePlayerInput() {

    if (_kbhit()) {

        switch (_getch()) {
            case 'a': currentDirection = MOVE_LEFT;  break;
            case 'd': currentDirection = MOVE_RIGHT; break;
            case 'w': currentDirection = MOVE_UP;    break;
            case 's': currentDirection = MOVE_DOWN;  break;
            case 'x': isGameRunning = false;         break;
        }
    }
}


void updateGameLogic() {

    int lastPositionX = bodySegmentX[0];
    int lastPositionY = bodySegmentY[0];
    int temporaryX, temporaryY;

    bodySegmentX[0] = snakeHeadX;
    bodySegmentY[0] = snakeHeadY;

    for (int i = 1; i < snakeBodyLength; i++) {
        temporaryX = bodySegmentX[i];
        temporaryY = bodySegmentY[i];
        bodySegmentX[i] = lastPositionX;
        bodySegmentY[i] = lastPositionY;
        lastPositionX = temporaryX;
        lastPositionY = temporaryY;
    }


    switch (currentDirection) {
        case MOVE_LEFT:  snakeHeadX--; break;
        case MOVE_RIGHT: snakeHeadX++; break;
        case MOVE_UP:    snakeHeadY--; break;
        case MOVE_DOWN:  snakeHeadY++; break;
        default: break;
    }


    if (snakeHeadX >= boardWidth || snakeHeadX < 0 ||
        snakeHeadY >= boardHeight || snakeHeadY < 0) {
        isGameRunning = false;
    }


    for (int i = 0; i < snakeBodyLength; i++) {
        if (bodySegmentX[i] == snakeHeadX && bodySegmentY[i] == snakeHeadY) {
            isGameRunning = false;
        }
    }


    if (snakeHeadX == foodX && snakeHeadY == foodY) {
        playerScore ++;
        foodX = rand() % boardWidth;
        foodY = rand() % boardHeight;
        snakeBodyLength++;
    }
}


int main() {
    initializeGame();

    while (isGameRunning) {
        renderGraphics();
        handlePlayerInput();
        updateGameLogic();


        Sleep(100);
    }

    cout << "--- GAME OVER ---" << endl;
    cout << "Final Score: " << playerScore << endl;


    system("pause");

    return 0;
}
