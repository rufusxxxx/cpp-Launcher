#include <iostream>
#include <fstream>
using namespace std;

int main() {
	setlocale(LC_ALL,"Ukrainian");
    string name, color;

    // Запис імені у файл
    ofstream file("text.txt");
    if (file.is_open()) {
        cout << "Введіть ім'я: ";
        getline(cin, name);
        file << name << endl; // Запис імені у новий рядок
        file.close();
    }

    // Додавання кольору у файл
    ofstream file2("text.txt", ios::app);
    if (file2.is_open()) {
        cout << "Введіть колір: ";
        getline(cin, color);
        file2 << color << endl; // Запис кольору у новий рядок
        file2.close();
    }

    // Зчитування параметрів з файлу
    ifstream read("text.txt");
    if (read.is_open()) {
        string name2, color2;
        cout << "reading!!!!" << endl;
        getline(read, name2); // Зчитування імені
        getline(read, color2); // Зчитування кольору
        cout << "in file: " << endl;
        cout << "Ім'я: " << name2 << endl;
        cout << "Колір: " << color2 << endl;
        read.close();
    }

    return 0;
}

