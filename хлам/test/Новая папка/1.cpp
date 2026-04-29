#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

const int MAX_SHORTCUTS = 200; // Максимальна кількість ярликів
const int MAX_FOLDERS = 5; // Максимальна кількість папок
const string FOLDER_PATHS[MAX_FOLDERS] = {
	"C:\\Users\\Lenovo\\Desktop\\Новая папка (2)",
	"C:\\Users\\Lenovo\\Desktop\\Новая папка (3)"
    // Додайте шляхи до інших папок
};

// Функція для запуску програми за шляхом до ярлика
void runProgram(const string& shortcutPath) {
    ShellExecute(NULL, "open", shortcutPath.c_str(), NULL, NULL, SW_SHOWNORMAL);
}

// Функція для зчитування ярликів з папки
int getShortcuts(const string folderPaths[], int numFolders, string shortcuts[], int maxShortcuts) {
    int count = 0;
    for (int i = 0; i < numFolders; i++) {
        WIN32_FIND_DATA findFileData;
        HANDLE hFind = FindFirstFile((folderPaths[i] + "\\*.lnk").c_str(), &findFileData);

        if (hFind != INVALID_HANDLE_VALUE) {
            do {
                if (!(findFileData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) {
                    if (count < maxShortcuts) {
                        shortcuts[count] = folderPaths[i] + "\\" + findFileData.cFileName;
                        count++;
                    } else {
                        break; // Якщо досягнуто максимум
                    }
                }
            } while (FindNextFile(hFind, &findFileData) != 0);
            FindClose(hFind);
        }
    }
    return count;
}

// Меню для вибору і запуску програм з ярликів
void showMenu(const string shortcuts[], int count) {
    while (true) {
        cout << "=== Меню ярликів ===" << endl;
        for (int i = 0; i < count; ++i) {
            string name = shortcuts[i].substr(shortcuts[i].find_last_of("\\") + 1);
            name = name.substr(0, name.length() - 4); // Видаляємо .lnk
            cout <<"+-----------------------------+" <<endl;
            cout <<"|" << i + 1 << ". " << name <<"  |"<< endl;
        }
        cout << "0. Вийти" << endl;
        cout << "Ваш вибір: ";
        int choice;
        cin >> choice;
        if (choice == 0) {
            break;
        } else if (choice > 0 && choice <= count) {
            runProgram(shortcuts[choice - 1]);
        } else {
            cout << "Невірний вибір, спробуйте ще раз." << endl;
        }
    }
}

int main() {
	setlocale(LC_ALL,"Ukrainian");
    string shortcuts[MAX_SHORTCUTS];
    int count = getShortcuts(FOLDER_PATHS, MAX_FOLDERS, shortcuts, MAX_SHORTCUTS);
    if (count == 0) {
        cout << "У зазначених папках немає ярликів." << endl;
        return 1;
    }

    showMenu(shortcuts, count);
    return 0;
}



