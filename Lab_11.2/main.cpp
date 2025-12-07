#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
#include "functions.h"

using namespace std;

int main() {

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    string inputFile = "t1.txt";
    string outputFile = "t2.txt";

    cout << u8"Бажаєте створити файл " << inputFile << "? (y/n): ";
    char ans;
    cin >> ans;
    cin.ignore();
    if (ans == 'y' || ans == 'Y') {
        CreateTXT(inputFile);
    }

    cout << u8"\nВміст файлу " << inputFile << ":\n";
    PrintTXT(inputFile);

    ifstream fin(inputFile);
    if (!fin) {
        cerr << u8"Не вдалося відкрити файл " << inputFile << endl;
        return 1;
    }

    ofstream fout(outputFile);
    if (!fout) {
        cerr << u8"Не вдалося створити файл " << outputFile << endl;
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        string processed = ProcessBeforeSpace(line);
        fout << processed << "\n";
    }

    fin.close();
    fout.close();

    cout << u8"\nВміст обробленого файлу " << outputFile << ":\n";
    PrintTXT(outputFile);

    cout << u8"Файл успішно оброблено!" << endl;
    return 0;
}