#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cctype>
using namespace std;

const string FILE_NAME = "settings.txt";

void addWord(string& text, const string& word) {
    if (!text.empty()) text += " ";
    text += word;
}

string numberToText(int number) {
    const string units[] = { "ноль", "один", "два", "три", "четыре",
        "пять", "шесть", "семь", "восемь", "девять" };
    const string teens[] = { "десять", "одиннадцать", "двенадцать",
        "тринадцать", "четырнадцать", "пятнадцать", "шестнадцать",
        "семнадцать", "восемнадцать", "девятнадцать" };
    const string tens[] = { "", "", "двадцать", "тридцать", "сорок",
        "пятьдесят", "шестьдесят", "семьдесят", "восемьдесят", "девяносто" };
    const string hundreds[] = { "", "сто", "двести", "триста", "четыреста",
        "пятьсот", "шестьсот", "семьсот", "восемьсот", "девятьсот" };

    if (number == 0) return units[0];
    string text;
    if (number / 100 > 0) addWord(text, hundreds[number / 100]);
    int rest = number % 100;
    if (rest >= 10 && rest <= 19) {
        addWord(text, teens[rest - 10]);
    }
    else {
        if (rest / 10 > 0) addWord(text, tens[rest / 10]);
        if (rest % 10 > 0) addWord(text, units[rest % 10]);
    }
    return text;
}

string inputFavoriteNumber() {
    string input;
    while (true) {
        cout << "Введите любимое число (от 0 до 999): ";
        getline(cin, input);
        bool correct = !input.empty() && input.length() <= 3;
        for (char symbol : input) {
            if (symbol < '0' || symbol > '9') correct = false;
        }
        if (correct) break;
        cout << "Ошибка: нужно ввести целое число от 0 до 999." << endl;
    }
    return numberToText(stoi(input));
}

int getColorCode(const string& color) {
    const string colors[] = { "black", "blue", "green", "aqua",
        "red", "purple", "yellow", "white" };
    for (int i = 0; i < 8; i++) {
        if (colors[i] == color) return i;
    }
    return -1;
}

string inputBackgroundColor() {
    string color;
    while (true) {
        cout << "Введите цвет фона (black, blue, green, aqua, red, "
            << "purple, yellow, white): ";
        getline(cin, color);
        for (char& symbol : color) symbol = tolower(symbol);
        if (getColorCode(color) != -1) return color;
        cout << "Ошибка: такого цвета нет в списке." << endl;
    }
}

void setBackgroundColor(const string& color) {
    int code = getColorCode(color);
    if (code == -1) code = 0;                 
    string textColor = (code == 7) ? "0" : "F"; 
    string command = "color " + to_string(code) + textColor;
    system(command.c_str());
}


void showFavoriteNumber(const string& numberText, const string& color) {
    setBackgroundColor(color);
    cout << "Ваше любимое число: " << numberText << endl;
    cout << "Цвет фона: " << color << endl;
}


bool askYesNo(const string& question) {
    string answer;
    while (true) {
        cout << question << " (y/n): ";
        getline(cin, answer);
        if (answer == "y" || answer == "Y") return true;
        if (answer == "n" || answer == "N") return false;
        cout << "Ошибка: введите y или n." << endl;
    }
}


bool loadSettings(string& numberText, string& color) {
    ifstream fin(FILE_NAME);
    if (!fin.is_open()) return false;
    getline(fin, color);
    getline(fin, numberText);
    fin.close();
    return getColorCode(color) != -1 && !numberText.empty();
}

void saveSettings(const string& numberText, const string& color) {
    ofstream fout(FILE_NAME);
    fout << color << endl << numberText << endl;
    fout.close();
}

int main() {
    setlocale(LC_ALL, "Russian");
    string numberText, color;

    if (loadSettings(numberText, color)) {
        cout << "Данные загружены из файла " << FILE_NAME << endl;
        showFavoriteNumber(numberText, color);
        bool changed = false;
        if (askYesNo("\nХотите изменить любимое число?")) {
            numberText = inputFavoriteNumber();
            changed = true;
        }
        if (askYesNo("Хотите изменить цвет фона?")) {
            color = inputBackgroundColor();
            changed = true;
        }
        if (changed) {
            saveSettings(numberText, color);
            cout << "Настройки обновлены!" << endl;
            showFavoriteNumber(numberText, color);
        }
    }
    else {
        cout << "Сохраненных данных нет. Введите новые данные." << endl;
        numberText = inputFavoriteNumber();
        color = inputBackgroundColor();
        saveSettings(numberText, color);
        cout << "Данные сохранены в файл " << FILE_NAME << endl;
        showFavoriteNumber(numberText, color);
    }
    return 0;
}
