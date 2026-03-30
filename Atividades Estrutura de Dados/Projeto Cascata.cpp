#include <iostream>
#include <string>
#include <windows.h>
#include <vector>

using namespace std;

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    string msg;
    cout << "Digite a mensagem: ";
    getline(cin, msg);
    system("cls");

    int tam = msg.length();
    int col_inicial = (80 - tam) / 2; 

   
    gotoxy(col_inicial, 5);
    cout << msg;
    Sleep(500);

    for (int i = 0; i < tam; i++) {
        for (int lin = 5; lin < 20; lin++) {
           
            gotoxy(col_inicial + i, lin);
            cout << " ";
          
            gotoxy(col_inicial + i, lin + 1);
            cout << msg[i];
            Sleep(50);
        }
    }

    gotoxy(0, 22);
    return 0;
}