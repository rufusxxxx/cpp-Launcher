#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <math.h>
#include <windows.h>
using namespace std;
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
void showLoadingAnimation() {
    for (int i = 95; i <= 100; ++i) {
        cout << "\rLoading: " << i << "%" << flush;
        Sleep(1);
    }
    cout << "\nLoading completed!\n";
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
        	textColor == 7;
		}
    }
    ofstream outFile;
    SetTextColor(textColor);
    showHelloAnimation(2, userName);
	system("CLS");
	int x, y, z;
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
		cin >> z;
		system("CLS");
		switch(z){
			case 1:
				while(true){
					cout<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"|                            Games                                    |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"| 1.Ghostrunner                                                       |"<<endl;
					cout<<"| 2.Battlefield 4                                                     |"<<endl;
					cout<<"| 3.Metro Exodus                                                      |"<<endl;
					cout<<"| 4.Arma 3                                                            |"<<endl;
					cout<<"| 5.Ведьмак 3 Дикая Охота                                             |"<<endl;
					cout<<"| 6.HITMAN 3                                                          |"<<endl;
					cout<<"| 7.Death Stranding                                                   |"<<endl;
					cout<<"| 8.Devil May Cry 5                                                   |"<<endl;
					cout<<"| 9.Stalker Call of Pripyat (GUNSLINGER Mod)                          |"<<endl;
					cout<<"| 10.Subverse                                                         |"<<endl;
					cout<<"| 11.Grand Theft Auto V                                               |"<<endl;
					cout<<"| 12.Watch_Dogs 2                                                     |"<<endl; 
					cout<<"| 13.People Playground                                                |"<<endl;                                             
					cout<<"| 14.Forza Horizon 4                                                  |"<<endl;
					cout<<"| 15.Soundpad                                                         |"<<endl;
					cout<<"| 16.Back                                                             |"<<endl;
					cout<<"| 17.Exit                                                             |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"your choice: ";
					cin >> y;
					system("CLS");
					switch(y){
						case 1:
							x=y;
							if(x == 1){
								const char* gamePath = "D:\\Games\\Ghostrunner\\Ghostrunner.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 2:
							x=y;
							if(x == 2){
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Battlefield 4\\Battlefield 4™.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 3:
							x=y;
							if(x == 3){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Metro Exodus\\Metro Exodus.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 4:
							x=y;
							if(x == 4){
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Arma 3\\Arma 3.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 5:
							x=y;
							if(x == 5){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\The Witcher 3\\Ведьмак 3 Дикая Охота.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 6:
							x=y;
							if(x == 6){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\HITMAN 3\\HITMAN World of Assassination.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 7:
							x=y;
							if(x == 7){
								const char* gamePath = "E:\\Games\\DeathStranding\\Death Stranding.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 8:
							x=y;
							if(x == 8){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Devil May Cry 5\\Devil May Cry 5.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 9:
							x=y;
							if(x == 9){
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Stalker Call of Pripyat\\Play GUNSLINGER Mod — ярлык.lnk";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 10:
							x=y;
							if(x == 10){
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Subverse\\Subverse.exe";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 11:
							x=y;
							if(x == 11){
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Grand Theft Auto V\\Grand Theft Auto V.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 12:
							x=y;
							if(x == 12){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Watch_Dogs2\\Watch_Dogs 2.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 13:
							x=y;
							if(x == 13){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\People Playground\\People Playground.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 14:
							x=y;
							if(x == 14){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\ForzaHorizon4\\Forza Horizon 4.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 15:
							x=y;
							if(x == 15){
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Soundpad\\Soundpad.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								showLoadingAnimation();
								break;
							}
						case 16:
							cout<<"повертаюся..."<<endl;
							delay2();
							system("CLS");
							goto end;
						case 17:
							showExitAnimation(6.5);
							cout<<"завершую роботу.."<<endl;
							showDeveloper();
							cout<<"";
							delay();
							return 0;
						default:
							cout<<"error "<<y;
					}
				}
			case 2: {
				cout<<endl;
				cout<<"+---------------------------------------------------------------------+"<<endl;
				cout<<"|                            Settings                                 |"<<endl;
				cout<<"+---------------------------------------------------------------------+"<<endl;
				cout<<"| 1.Text color                                                        |"<<endl;
				cout<<"| 2.Change username                                                   |"<<endl;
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
				return 0;
			default:
				cout<<"error "<<z;
		}
		end:;
	}
	return 0;
}
