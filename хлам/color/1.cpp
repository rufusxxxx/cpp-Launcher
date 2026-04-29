#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

using namespace std;

void SetTextColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

void ShowMenu() {
    cout << "1. Змінити колір тексту" << endl;
    cout << "2. Вивести текст" << endl;
    cout << "3. Вихід" << endl;
}

int main() {
    setlocale(LC_ALL, "Ukrainian"); // Додано українську локалізацію

    int textColor = 7;

    ifstream settingsFile("settings.txt");
    string colorSetting;
    if (settingsFile.is_open()) {
        settingsFile >> colorSetting;
        settingsFile.close();
        if (colorSetting == "red") {
            textColor = 12; // Червоний
        } else if (colorSetting == "green") {
            textColor = 10; // Зелений
        } else if (colorSetting == "blue") {
            textColor = 9; // Синій
        } else if (colorSetting == "purple") {
            textColor = 13; // Фіолетовий
        }
    }

    ofstream outFile; // Перенесено оголошення зовні
    while (true) {
    	SetTextColor(textColor);
        ShowMenu();
        int choice;
        cin >> choice;

        switch (choice) {
            case 1: {
                int newColorChoice; // Оголошено нову змінну
                cout << "Виберіть колір тексту (1 - червоний, 2 - зелений, 3 - синій, 4 - фіолетовий): ";
                cin >> newColorChoice;
                if (newColorChoice == 1) {
                    textColor = 12;
                } else if (newColorChoice == 2) {
                    textColor = 10;
                } else if (newColorChoice == 3) {
                    textColor = 9;
                } else if (newColorChoice == 4) {
                    textColor = 13;
                } else {
                    cout << "Невірний вибір коліру. Колір не змінено." << endl;
                }
                outFile.open("settings.txt"); // Відкриття файлу
                if (textColor == 12) {
                    outFile << "red";
                } else if (textColor == 10) {
                    outFile << "green";
                } else if (textColor == 9) {
                    outFile << "blue";
                } else if (textColor == 13) {
                    outFile << "purple";
                } else {
                    outFile << "white";
                }
                outFile.close(); // Закриття файлу
                cout << "Налаштування збережено у файлі settings.txt" << endl;
                break;
            }
            case 2:
                cout << "Тестовий текст" << endl;
                SetTextColor(7);
                break;
            case 3:
                return 0;
            default:
                cout << "Невірний вибір. Спробуйте ще раз." << endl;
        }
    }

    return 0;
}





