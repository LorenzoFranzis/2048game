#include <iostream>
#include <conio.h>
#include <string>
#include <ctime>

void updateBoard(int (*board)[4], std::string (*boardOutput)[4]);
void printBoard(int (*board)[4], std::string (*boardOutput)[4]);

void addNumber(int (*board)[4]);

void reset(int (*board)[4]);

void W(int (*board)[4]);
void A(int (*board)[4]);
void S(int (*board)[4]);
void D(int (*board)[4]);

int score = 0;

bool checkWin(int (*board)[4]);
bool checkLose(int (*board)[4]);

int main() {
    int board[4][4] = {
        {2, 4, 2, 4},
        {4, 2, 4, 2},
        {2, 4, 2, 4},
        {4, 2, 4, 2}
    };
    int (*pboard)[4] = board;

    std::string boardOutput[4][4] = {
        {"    ", "    ", "    ", "    "},
        {"    ", "    ", "    ", "    "},
        {"    ", "    ", "    ", "    "},
        {"    ", "    ", "    ", "    "}
    };
    std::string (*pboardOutput)[4] = boardOutput;
    srand(time(NULL));

    //addNumber(board);
    //addNumber(board);

    bool quit = false;
	char userInput = ' ';
    while(quit == false){
        printBoard(pboard, pboardOutput);
        userInput = _getch();

        switch(userInput){
            case 'w':
            W(pboard);
            break;
            case 'a':
            A(pboard);
            break;
            case 's':
            S(pboard);
            break;
            case 'd':
            D(pboard);
            break;
        }
        if(userInput == 'q'){
            std::cout << "\nThakns fo playing :)";
            quit = true;
        }
        if(userInput == 'r'){
            reset(pboard);
        }

        if(checkWin(pboard)){
            std::cout << "\nYOU WIN!!! congrats fo achieving a 2048";
            quit = true;
        }
        if(checkLose(pboard)){
            std::cout << "\nyuo die :(";
            quit = true;
        }
    }
    return 0;
}

void printBoard(int (*board)[4], std::string (*boardOutput)[4]) {

    updateBoard(board, boardOutput);
    
    std::cout << "\n\n\n\n+-------------------+                  score: " << score << '\n'
              << "|" << boardOutput[0][0] << "|" << boardOutput[0][1] << "|" << boardOutput[0][2] << "|" << boardOutput[0][3] << "|\n"
              << "|----|----|----|----|\n"
              << "|" << boardOutput[1][0] << "|" << boardOutput[1][1] << "|" << boardOutput[1][2] << "|" << boardOutput[1][3] << "|\n"
              << "|----|----|----|----|\n"
              << "|" << boardOutput[2][0] << "|" << boardOutput[2][1] << "|" << boardOutput[2][2] << "|" << boardOutput[2][3] << "|\n"
              << "|----|----|----|----|\n"
              << "|" << boardOutput[3][0] << "|" << boardOutput[3][1] << "|" << boardOutput[3][2] << "|" << boardOutput[3][3] << "|\n"
              << "+-------------------+ 2048 game offered to you by: FREEENZEESSSSSSS\n\n"
              << "put your move here ('wasd' to move, 'r' to restart, 'q' to quit): ";
}

void updateBoard(int (*board)[4], std::string (*boardOutput)[4]){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            switch(board[i][j]){
                case 2:
                    boardOutput[i][j] = " 2  ";
                break;
                case 4:
                    boardOutput[i][j] = " 4  ";
                break;
                case 8:
                    boardOutput[i][j] = " 8  ";
                break;
                case 16:
                    boardOutput[i][j] = " 16 ";
                break;
                case 32:
                    boardOutput[i][j] = " 32 ";
                break;
                case 64:
                    boardOutput[i][j] = " 64 ";
                break;
                case 128:
                    boardOutput[i][j] = "128 ";
                break;
                case 256:
                    boardOutput[i][j] = "256 ";
                break;
                case 512:
                    boardOutput[i][j] = "512 ";
                break;
                case 1024:
                    boardOutput[i][j] = "1024";
                break;
                case 2048:
                    boardOutput[i][j] = "2048";
                break;
                default:
                    boardOutput[i][j] = "    ";
                break;
            }
        }
    }
}
//-------------------------------------------------------------------------------------------------------------------------
void W(int (*board)[4]){
    bool moved = false;
    for(int r = 0; r < 4; r++){
        for(int i = 3; i > 0; i--){
            for(int j = 0; j < 4; j++){
                if(board[i-1][j] == 0 && board[i][j] != 0){
                    board[i-1][j] = board[i][j];
                    board[i][j] = 0;
                    moved = true;
                }
            }
        }
    }
    for(int i = 3; i > 0; i--){
        for(int j = 0; j < 4; j++){
            if(board[i-1][j] == board[i][j]){
                board[i-1][j] += board[i][j];
                board[i][j] = 0;
                score += board[i-1][j];
                moved = true;
            }
        }
    }
    for(int i = 3; i > 0; i--){
        for(int j = 0; j < 4; j++){
            if(board[i-1][j] == 0 && board[i][j] != 0){
                board[i-1][j] = board[i][j];
                board[i][j] = 0;
            }
        }
    }
    if(moved == true){
        addNumber(board);
    }
}
//-------------------------------------------------------------------------------------------------------------------------
void A(int (*board)[4]){
    bool moved = false;
    for(int r = 0; r < 4; r++){
        for(int j = 1; j < 4; j++){
            for(int i = 0; i < 4; i++){
                if(board[i][j-1] == 0 && board[i][j] != 0){
                    board[i][j-1] = board[i][j];
                    board[i][j] = 0;
                    moved = true;
                }
            }
        }
    }
    for(int j = 1; j < 4; j++){
        for(int i = 0; i < 4; i++){
            if(board[i][j-1] == board[i][j]){
                board[i][j-1] += board[i][j];
                board[i][j] = 0;
                score += board[i][j-1];
                moved = true;
            }
        }
    }
    for(int j = 1; j < 4; j++){
        for(int i = 0; i < 4; i++){
            if(board[i][j-1] == 0 && board[i][j] != 0){
                board[i][j-1] = board[i][j];
                board[i][j] = 0;                    
            }
        }
    }
    if(moved == true){
        addNumber(board);
    }
}
//-------------------------------------------------------------------------------------------------------------------------
void S(int (*board)[4]){
    bool moved = false;
    for(int r = 0; r < 4; r++){
        for(int i = 0; i < 3; i++){  
            for(int j = 0; j < 4; j++){
                if(board[i+1][j] == 0 && board[i][j] != 0){  
                    board[i+1][j] = board[i][j];
                    board[i][j] = 0;
                    moved = true;
                }
            }
        }
    }
    for(int i = 0; i < 3; i++){  
        for(int j = 0; j < 4; j++){
            if(board[i+1][j] == board[i][j]){  
                board[i+1][j] += board[i][j];
                board[i][j] = 0;
                score += board[i+1][j];
                moved = true;
            }
        }
    }
    for(int i = 0; i < 3; i++){  
        for(int j = 0; j < 4; j++){
            if(board[i+1][j] == 0 && board[i][j] != 0){  
                board[i+1][j] = board[i][j];
                board[i][j] = 0;
            }
        }
    }
    if(moved == true){
        addNumber(board);
    }
}
//-------------------------------------------------------------------------------------------------------------------------
void D(int (*board)[4]){
    bool moved = false;
    for(int r = 0; r < 4; r++){
        for (int j = 2; j >= 0; j--) {
            for (int i = 0; i < 4; i++) {
                if (board[i][j+1] == 0 && board[i][j] != 0) {
                    board[i][j+1] = board[i][j];
                    board[i][j] = 0;
                    moved = true;
                }
            }
        }
    }

    for (int j = 2; j >= 0; j--) {
        for (int i = 0; i < 4; i++) {
            if (board[i][j+1] == board[i][j]) {
                board[i][j+1] += board[i][j];
                board[i][j] = 0;
                score+= board[i][j+1];
                moved = true;
            }
        }
    }
    for (int j = 2; j >= 0; j--) {
        for (int i = 0; i < 4; i++) {
            if (board[i][j+1] == 0 && board[i][j] != 0) {
                board[i][j+1] = board[i][j];
                board[i][j] = 0;
                moved = true;
            }
        }
    }
    if(moved == true){
        addNumber(board);
    }
}
//-------------------------------------------------------------------------------------------------------------------------

bool checkWin(int (*board)[4]){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            if(board[i][j] == 2048){
                return true;
            }
        }
    }
    return false;
}
//-------------------------------------------------------------------------------------------------------------------------
void reset(int (*board)[4]){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            board[i][j] = 0;
        }
    }

    score = 0;

    addNumber(board);
    addNumber(board);

}
//-------------------------------------------------------------------------------------------------------------------------
void addNumber(int (*board)[4]){
    
    bool placed = false;

    while(placed == false){
        int i = rand()%4;
        int j = rand()%4;
        if(board[i][j] == 0){
            board[i][j] = 2;
            placed = true;
        }
    }
}
//-------------------------------------------------------------------------------------------------------------------------
bool checkLose(int (*board)[4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (board[i, j] == 0){
                return false;
            }    
            if (j < 3 && board[i, j + 1] == board[i, j]){
                return false;
            }
            if (i < 3 && board[i + 1, j] == board[i, j]){
                return false;
            }
        }
    }

    return true;
}