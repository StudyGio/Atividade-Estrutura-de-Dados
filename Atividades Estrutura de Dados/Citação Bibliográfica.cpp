#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <algorithm>

using namespace std;

int main() {
    ifstream arquivo("nomes.txt");
    string linha;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir nomes.txt" << endl;
        return 1;
    }

    while (getline(arquivo, linha)) {
        stringstream ss(linha);
        string p, ultimo;
        vector<string> nomes;

        while (ss >> p) nomes.push_back(p);

        if (!nomes.empty()) {
            ultimo = nomes.back();
            transform(ultimo.begin(), ultimo.end(), ultimo.begin(), ::toupper);

            cout << ultimo << ", " << nomes[0];

            for (size_t i = 1; i < nomes.size() - 1; i++) {
                if (nomes[i].length() > 2) { 
                    cout << " " << (char)toupper(nomes[i][0]) << ".";
                }
            }
            cout << endl;
        }
    }

    arquivo.close();
    return 0;
}