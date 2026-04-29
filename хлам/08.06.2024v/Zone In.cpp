#include <iostream>
#include <cstdlib>
#include <ctime>
#include <math.h>
#include <windows.h>
using namespace std;
void showHelloAnimation(int duration) {
    const int width = 80;
    const int height = 20;
    int starSize = 0;
    bool isGrowing = true;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD cursorPos = { 0, 0 };
    int iterations = duration * 10;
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
                screen[0][starStart + j] = '*';
            }
        }
        string text = "   ---WELCOME---";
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
        Sleep(10);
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
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, 2);
	showHelloAnimation(2);
	system("CLS");
	int x, y, z;
	while(true){
		cout<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"|                          Main Menu                                  |"<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"| 1.Games                                                             |"<<endl;
		cout<<"| 2.Exit                                                              |"<<endl;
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
					cout<<"| 3.Battlefield 1                                                     |"<<endl;
					cout<<"| 4.Arma 3                                                            |"<<endl;
					cout<<"| 5.¬едьмак 3 ƒика€ ќхота                                             |"<<endl;
					cout<<"| 6.Hellblade Senua's Sacrifice                                       |"<<endl;
					cout<<"| 7.Death Stranding                                                   |"<<endl;
					cout<<"| 8.Devil May Cry 5                                                   |"<<endl;
					cout<<"| 9.Fallout 4                                                         |"<<endl;
					cout<<"| 10.Stalker Call of Pripyat (GUNSLINGER Mod)                         |"<<endl;
					cout<<"| 11.Subverse                                                         |"<<endl;
					cout<<"| 12.Grand Theft Auto V                                               |"<<endl;
					cout<<"| 13.Watch_Dogs 2                                                     |"<<endl;                                              
					cout<<"| 14.Back                                                             |"<<endl;
					cout<<"| 15.Exit                                                             |"<<endl;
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
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Battlefield 4\\Battlefield 4Щ.url";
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
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Battlefield 1\\Battlefield 1 Щ.url";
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
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\The Witcher 3\\¬едьмак 3 ƒика€ ќхота.url";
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
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Hellblade\\Hellblade Senua's Sacrifice.url";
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
								const char* gamePath = "E:\\SteamLibrary\\steamapps\\common\\Fallout 4\\Fallout 4.url";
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
								const char* gamePath = "D:\\SteamLibrary\\steamapps\\common\\Stalker Call of Pripyat\\Play GUNSLINGER Mod Ч €рлык.lnk";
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
						case 12:
							x=y;
							if(x == 12){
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
						case 13:
							x=y;
							if(x == 13){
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
						case 14:
							cout<<"повертаюс€..."<<endl;
							donutAnimation();
							cout<<"поверненн€..";
							delay2();
							system("CLS");
							goto end;
						case 15:
							showExitAnimation(6.5);
							cout<<"завершую роботу.."<<endl;
							showDeveloper();
							cout<<"";
							delay();
							return 0;
						default:
							cout<<"error "<<y<<" ( невiдомий )";
					}
				}
			case 2:
				showExitAnimation(6.5);
				cout<<"завершую роботу.."<<endl;
				showDeveloper();
				cout<<"";
				delay();
				return 0;
			default:
				cout<<"error "<<z<<" ( невiдомий )";
		}
		end:;
	}
	return 0;
}
