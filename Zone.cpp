#include <iostream>
#include <string>
#include <sstream>
#include <sys/stat.h>
#include <sys/types.h>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <dirent.h>
#include <direct.h>
#include <cstring>
#include <math.h>
#include <windows.h>

using namespace std;

string to_string(int value) {
    ostringstream oss;
    oss << value;
    return oss.str();
}

bool folderExists(const string &path) {
    struct stat info;
    if (stat(path.c_str(), &info) != 0) {
        return false; 
    } else if (info.st_mode & S_IFDIR) {
        return true; 
    }
    return false; 
}

void createFolder(const string &path) {

    _mkdir(path.c_str());
}

void list_shortcuts(const string& directory, string* &shortcuts, string* &directories, int& count, int& capacity) {
    DIR *dir;
    struct dirent *ent;

    if ((dir = opendir(directory.c_str())) != NULL) {
        while ((ent = readdir(dir)) != NULL) {

            if (strstr(ent->d_name, ".url") != NULL || 
                strstr(ent->d_name, ".lnk") != NULL || 
                strstr(ent->d_name, ".exe") != NULL) {
                
                if (count >= capacity) {
                    capacity *= 2;
                    string* new_shortcuts = new string[capacity];
                    string* new_directories = new string[capacity];
                    for (int i = 0; i < count; ++i) {
                        new_shortcuts[i] = shortcuts[i];
                        new_directories[i] = directories[i];
                    }
                    delete[] shortcuts;
                    delete[] directories;
                    shortcuts = new_shortcuts;
                    directories = new_directories;
                }
                string shortcut_name(ent->d_name);
                shortcuts[count] = shortcut_name;
                directories[count] = directory;
                count++;
            }
        }
        closedir(dir);
    } else {
        cerr << "Could not open directory: " << directory << "\n";
    }
}

void display_menu(string* shortcuts, int count) {
    cout << "+---------------------------------------------------------------------+" << endl;
    cout << "|                            Games                                    |" << endl;
    cout << "+---------------------------------------------------------------------+" << endl;

    for (int i = 0; i < count; ++i) {
        string item_name = shortcuts[i];
        size_t dot_position = item_name.find_last_of('.');
        if (dot_position != string::npos) {
            item_name = item_name.substr(0, dot_position);
        }

        string item = "| " + to_string(i + 1) + "." + item_name;
        item.resize(69, ' ');
        item += " |";
        cout << item << endl;
    }
    cout << "| " << to_string(count + 1) << ".Back";
    cout << "                                                             |" << endl;
    cout << "| " << to_string(count + 2) << ".Exit";
    cout << "                                                             |" << endl;
    cout << "+---------------------------------------------------------------------+" << endl;
}

void launch_program(const string& directory, const string& program_name) {
    string shortcut_path = "\"" + directory + "\\" + program_name + "\"";
    string command = "start \"\" " + shortcut_path;
    system("CLS");
    cout << "+---------------------------------------------------------------------+" << endl;
    string launching_message = "| Start " + program_name + "..";
    launching_message.resize(69, ' ');
    launching_message += " |";
    cout << launching_message << endl;
    cout << "+---------------------------------------------------------------------+" << endl;
    for (int i = 80; i <= 100; ++i) {
        cout << "\rLoading: " << i << "%" << flush;
        Sleep(1);
    }
    cout << "\nLoading completed!\n";
    system(command.c_str());
}

void showHelloAnimation(int duration, const string& userName) {
    const int width = 80;
    const int height = 20;
    int starSize = 0;
    bool isGrowing = true;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD cursorPos = { 0, 0 };
    int iterations = duration * 17;
    time_t now = time(0);
    tm *ltm = localtime(&now);
    int hour = ltm->tm_hour;
    string text;
    if (hour >= 5 && hour < 12) {
        text = "   ~~~Good morning " + userName + "!~~~";
    } else if (hour >= 12 && hour < 18) {
        text = "   ~~~Good afternoon " + userName + "!~~~";
    } else if (hour >= 18 && hour < 23) {
        text = "   ~~~Good evening " + userName + "!~~~";
    } else {
        text = "   ~~~Good night " + userName + "!~~~";
    }
    for (int i = 0; i < iterations; ++i) {
        char screen[height][width];
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                screen[y][x] = ' ';
            }
        }
        int starStart = 0;
        for (int j = 0; j < starSize; ++j) {
            if (starStart + j < width) {
                screen[0][starStart + j] = '-';
            }
        }
        int textStart = 0;
        int textSize = min(starSize, (int)text.size());
        for (int j = 0; j < textSize; ++j) {
            if (textStart + j < width) {
                screen[1][textStart + j] = text[j];
            }
        }
        system("CLS");
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                cout << screen[y][x];
            }
            cout << endl;
        }
        if (isGrowing) {
            starSize++;
            if (starSize >= width) {
                isGrowing = false;
            }
        } else {
            starSize--;
            if (starSize <= 0) {
                isGrowing = true;
            }
        }
        Sleep(7);
    }
}

void delay(){
	Sleep(100);
}

void delay2(){
	Sleep(350);
}

void showDeveloper(){
	cout<<"by montes"<<endl;
}

void SetTextColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

void donutAnimation() {
    float A = 0, B = 0, i, j;
    int k;
    char b[1760];
    float z[1760];
    cout << "\x1b[2J";
    for(int t = 0; t < 89; t++) {
        memset(b,32,1760);
        memset(z,0,7040);
        for(j=0; j < 6.28; j += 0.07) {
            for(i=0; i < 6.28; i += 0.02) {
                float c = sin(i);
                float d = cos(j);
                float e = sin(A);
                float f = sin(j);
                float g = cos(A);
                float h = d + 2;
                float D = 1 / (c * h * e + f * g + 5);
                float l = cos(i);
                float m = cos(B);
                float n = sin(B);
                float t = c * h * g - f * e;
                int x = 40 + 30 * D * (l * h * m - t * n);
                int y= 12 + 15 * D * (l * h * n + t * m);
                int o = x + 80 * y;
                int N = 8 * ((f * e - c * d * g) * m - c * d * e - f * g - l * d * n);
                if(22 > y && y > 0 && x > 0 && 80 > x && D > z[o]) {
                    z[o] = D;
                    b[o] = "...,,,ooo000" [N > 0 ? N : 0];
                }
            }
        }
        cout << "\x1b[H";
        for(k = 0; k < 1761; k++) {
            putchar(k % 80 ? b[k] : 10);
            A += 0.00004;
            B += 0.00002;
        }
        Sleep(30);
    }
}
 
void showExitAnimation(double duration) {
    const int width = 80;
    const int height = 20;
    int starSize = 0;
    bool isGrowing = true;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD cursorPos = { 0, 0 };
    int iterations = duration * 10;
    string picture[] = {
        "",
        "",
        "",
        "",
        "**************  *************  *****        **  *************",
        "**************  *************  ******       **  *************",
        "         ****   **         **  ***  ***     **  ***",
        "        ****    **         **  ***   ***    **  ***",
        "     *****      **         **  ***    ***   **  *************",
        "  *****         **         **  ***     ***  **  *************",
        " ****           **         **  ***      *** **  ***",
        "****            **         **  ***       *****  ***",
        "*************   *************  ***        ****  *************",
        "*************   *************  ***         ***  *************",
        "",
        "",
        "",
        ""
    };
    for (int i = 0; i < iterations; ++i) {
        char screen[height][width];
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                screen[y][x] = ' ';
            }
        }
        for (int y = 0; y < 18; ++y) {
            int lineSize = min(starSize, (int)picture[y].size());
            for (int x = 0; x < lineSize; ++x) {
                if (x < width && y < height) {
                    screen[y][x] = picture[y][x];
                }
            }
        }
        system("CLS");
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                cout << screen[y][x];
            }
            cout << endl;
        }
        if (isGrowing) {
            starSize++;
            if (starSize >= width) {
                isGrowing = false;
            }
        } else {
            starSize--;
            if (starSize <= 0) {
                isGrowing = true;
            }
        }
        Sleep(0);
    }
}
int main() {
	setlocale(LC_ALL,"Ukrainian");
	
	string folderPath = "Zone_In_game_directory";
	
	// створюється папка
	if (!folderExists(folderPath)) {
        createFolder(folderPath);
    }
	
	const int initial_capacity = 10;
    string* directories = new string[initial_capacity];
    
    // дерикторії (кількість)
    directories[0] = "Zone_In_game_directory";
    
    // робота з дерикторіями
    int dir_count = 1;

    string* all_shortcuts = new string[initial_capacity];
    string* shortcut_directories = new string[initial_capacity];
    int count = 0;
    int capacity = initial_capacity;

    for (int i = 0; i < dir_count; ++i) {
        list_shortcuts(directories[i], all_shortcuts, shortcut_directories, count, capacity);
    }
	
	string userName;
	int textColor = 7;
    ifstream settingsFile("settings.txt");
    string colorSetting;
    if (settingsFile.is_open()) {
        getline(settingsFile, colorSetting);
        getline(settingsFile, userName);
        settingsFile.close();
        if (colorSetting == "launcher_color_settings_red") {
            textColor = 12;
        } else if (colorSetting == "launcher_color_settings_green") {
            textColor = 2;
        } else if (colorSetting == "launcher_color_settings_blue") {
            textColor = 9;
        } else if (colorSetting == "launcher_color_settings_purple") {
            textColor = 13;
        } else if (colorSetting == "launcher_color_settings_white") {
        	textColor = 7;
		}
    }
    ofstream outFile;
    SetTextColor(textColor);
    showHelloAnimation(2, userName);
	system("CLS");
	int x;
	while(true){
		SetTextColor(textColor);
		cout<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"|                          Main Menu                                  |"<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"| 1.Games                                                             |"<<endl;
		cout<<"| 2.Settings                                                          |"<<endl;
		cout<<"| 3.Exit                                                              |"<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"your choice: ";
		cin >> x;
		system("CLS");
		switch(x){
			case 1:
				while(true){
					cout<<endl;
					display_menu(all_shortcuts, count);
					
                    int choice;
                    cout << "your choice: ";
                    cin >> choice;
                    system("CLS");
                    
                    if (choice == (count + 1)) {
                    	
                    cout<<"повертаюся..."<<endl;
					delay2();
					system("CLS");
                    goto return1;
                    
                    } else if (choice == (count + 2)) {
                    	
                    showExitAnimation(6.5);
				    cout<<"завершую роботу.."<<endl;
			    	showDeveloper();
				    cout<<"";
				    delay();
                    goto end1;
                    
                    } else if (choice > 0 && choice <= count) {
                    
                    launch_program(shortcut_directories[choice - 1], all_shortcuts[choice - 1]);
                    
                    } else {
                    cout << "error";
                    }
				}
			case 2: {
				cout<<endl;
				cout<<"+---------------------------------------------------------------------+"<<endl;
				cout<<"|                            Settings                                 |"<<endl;
				cout<<"+---------------------------------------------------------------------+"<<endl;
				cout<<"| 1.Text color                                                        |"<<endl;
				cout<<"| 2.Change username                                                   |"<<endl;
				cout<<"| 3.Back                                                              |"<<endl;
				cout<<"+---------------------------------------------------------------------+"<<endl;
				int subchoice;
				cout << "your choice: ";
				cin >> subchoice;
				system("CLS");
				switch(subchoice){
					case 1:{
					int newColorChoice;
                cout << "Виберіть колір тексту: " << endl;
                SetTextColor(12);
                cout << "#1 red"<<endl;
                SetTextColor(2);
                cout << "#2 green"<<endl;
                SetTextColor(9);
                cout << "#3 blue"<<endl;
                SetTextColor(13);
                cout << "#4 purple"<<endl;
                SetTextColor(7);
                cout << "#5 white"<<endl;
                SetTextColor(textColor);
                cin >> newColorChoice;
                system("CLS");
                if (newColorChoice == 1) {
                    textColor = 12;
                } else if (newColorChoice == 2) {
                    textColor = 2;
                } else if (newColorChoice == 3) {
                    textColor = 9;
                } else if (newColorChoice == 4) {
                    textColor = 13;
                } else if (newColorChoice == 5){
                	textColor = 7;
				} else {
                	SetTextColor(textColor);
                    cout << "Невірний вибір кольору. Колір не змінено." << endl;
                }
                outFile.open("settings.txt");
                if (textColor == 12) {
                    outFile << "launcher_color_settings_red" << endl;
                } else if (textColor == 2) {
                    outFile << "launcher_color_settings_green" << endl;
                } else if (textColor == 9) {
                    outFile << "launcher_color_settings_blue" << endl;
                } else if (textColor == 13) {
                    outFile << "launcher_color_settings_purple" << endl;
                } else if (textColor == 7) {
                    outFile << "launcher_color_settings_white" << endl;
                }
                outFile << userName << endl;
                outFile.close();
                SetTextColor(textColor);
                cout << "Налаштування збережено у файлі settings.txt" << endl;
						break;
					}
					case 2:{
					cin.ignore();
					cout << "Введіть ім'я користувача: " << endl;
                    getline(cin, userName);
                    system("CLS");
                    ifstream settingsFile("settings.txt");
                    if (settingsFile.is_open()) {
                        getline(settingsFile, colorSetting);
                        settingsFile.close();
                    }
                    outFile.open("settings.txt");
                    outFile << colorSetting << endl;
                    outFile << userName << endl;
                    outFile.close();
                    cout << "Налаштування збережено у файлі settings.txt" << endl;
                    break;
					}
					case 3:{
						cout<<"повертаюся..."<<endl;
						delay2();
						system("CLS");
						goto return2;
						break;
					}
					default:
						cout << "Невірний вибір параметру" << endl;
						break;
				}
                break;
            }
			case 3:
				showExitAnimation(6.5);
				cout<<"завершую роботу.."<<endl;
				showDeveloper();
				cout<<"";
				delay();
				goto end2;
			default:
				cout<<"error ";
		}
		return1:;
		return2:;
	}
	end1:;
	end2:;
	delete[] directories;
    delete[] all_shortcuts;
    delete[] shortcut_directories;
    
	return 0;
}
