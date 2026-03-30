#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string msg, tratada = "";
    cout << "Digite a mensagem: ";
    getline(cin, msg);

    
    for (char c : msg) {
        if (c != ' ') {
            tratada += toupper(c);
        }
    }

    string invertida = tratada;
    reverse(invertida.begin(), invertida.end());

    if (tratada == invertida && !tratada.empty()) {
        cout << "\nA mensagem e um PALINDROMO." << endl;
    }
    else {
        cout << "\nNAO e um palindromo." << endl;
    }

    return 0;
}