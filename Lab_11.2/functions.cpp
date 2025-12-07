#include <fstream>
#include <iostream>
#include <string>
#include <limits>
#include "functions.h"
using namespace std;

// Перевірка, чи є символ літерою або цифрою
bool isAlnum(char c) {
    return (c >= '0' && c <= '9') ||
        ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}

// Обробка рядка до першого пробілу
string ProcessBeforeSpace(const string& s) {
    string result;
    size_t start = 0;
    int finish = s.find(' '); // шукаємо перший пробіл

    if (finish == -1)
        finish = s.length();

    while (start < (size_t)finish) {
        char c = s[start];
        if (isAlnum(c)) {
            if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A'); // великі → малі
            result += c;
        }
        start++;
    }

    return result;
}

// Створення текстового файлу
void CreateTXT(const string& filename)
{
    ofstream fout(filename);
    if (!fout.is_open())
    {
        cout << u8"Не вдалося створити файл!\n";
        return;
    }

    char ch;
    string s;

    do
    {
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << u8"Введіть рядок: ";
        getline(cin, s);

        fout << s << endl;

        cout << u8"Продовжувати? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    cout << endl;
}

// Виведення текстового файлу
void PrintTXT(const string& filename)
{
    ifstream fin(filename);
    if (!fin.is_open())
    {
        cout << u8"Не вдалося відкрити файл!\n";
        return;
    }

    string s;
    while (getline(fin, s))
        cout << s << endl;

    cout << endl;
}