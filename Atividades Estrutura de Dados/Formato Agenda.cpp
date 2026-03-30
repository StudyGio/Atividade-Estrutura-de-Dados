#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

int main() {
    ifstream arquivo("nomes.txt");
    string linha;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir nomes.txt" << endl;
        return 1;
    }

    while (getline(arquivo, linha)) {
        if (linha.empty()) continue;

        stringstream ss(linha);
        string palavra, ultimoNome;
        vector<string> partes;

        while (ss >> palavra) {
            partes.push_back(palavra);
        }

        if (!partes.empty()) {
            ultimoNome = partes.back();
            partes.pop_back();

            cout << ultimoNome << ", ";
            for (size_t i = 0; i < partes.size(); i++) {
                cout << partes[i] << (i == partes.size() - 1 ? "" : " ");
            }
            cout << endl;
        }
    }

    arquivo.close();
    return 0;
}