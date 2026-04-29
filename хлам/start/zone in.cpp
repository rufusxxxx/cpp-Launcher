#include <iostream>
#include <cstdlib>
#include <windows.h>
using namespace std;
int main() {
	setlocale(LC_ALL,"Ukrainian");
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, 2);
	int x, y, z;
	while(true){
		cout<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"|                          Main Menu                                  |"<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"| 1.Games                                                             |"<<endl;
		cout<<"| 2.Music                                                             |"<<endl;
		cout<<"| 3.Exit                                                              |"<<endl;
		cout<<"+---------------------------------------------------------------------+"<<endl;
		cout<<"your choice: ";
		cin >> z;
		switch(z){
			case 1:
				while(true){
					cout<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"|                            Games                                    |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"| 1.Fallout 4                                                         |"<<endl;
					cout<<"| 2.The Witcher 3 wild hunt                                           |"<<endl;
					cout<<"| 3.Battlefield 3                                                     |"<<endl;
					cout<<"| 4.Battlefield 1Щ                                                    |"<<endl;
					cout<<"| 5.Grand Theft Auto V                                                |"<<endl;
					cout<<"| 6.Back                                                              |"<<endl;
					cout<<"| 7.Exit                                                              |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"your choice: ";
					cin >> y;
					switch(y){
						case 1:
							x=y;
							if(x == 1){
								const char* gamePath = "C:\\Users\\Lenovo\\Desktop\\Fallout 4.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 2:
							x=y;
							if(x == 2){
								const char* gamePath = "C:\\Users\\Lenovo\\Desktop\\¬едьмак 3 ƒика€ ќхота.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 3:
							x=y;
							if(x == 3){
								const char* gamePath = "C:\\Users\\Public\\Desktop\\Battlefield 3.lnk";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 4:
							x=y;
							if(x == 4){
								const char* gamePath = "C:\\Users\\Lenovo\\Desktop\\Battlefield 1 Щ.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 5:
							x=y;
							if(x == 5){
								const char* gamePath = "C:\\Users\\Lenovo\\Desktop\\Grand Theft Auto V.url";
								string command = "start \"\" \"" + string(gamePath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"| Start game..                                                        |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 6:
							cout<<"повертаюс€..";
							goto end;
						case 7:
							cout<<"завершую роботу..";
							return 0;
						default:
							cout<<"error "<<y<<" ( невiдомий )";
					}
				}
			case 2:
				while(true){
					cout<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"|                            Music                                    |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"| 1.Bones_-_Resurrection_Skeler_Remix_with_POD_-_Youth_of_the_Nation  |"<<endl;
					cout<<"| 2.Light_Club_-_Blizzard_from_Hotline_Miami_2_Skeler_Remix           |"<<endl;
					cout<<"| 3.Back                                                              |"<<endl;
					cout<<"| 4.Exit                                                              |"<<endl;
					cout<<"+---------------------------------------------------------------------+"<<endl;
					cout<<"your choice: ";
					cin >> y;
					switch(y){
						case 1:
							x=y;
							if(x == 1){
								const char* musicPath = "D:\\програми\\c++\\zone in\\Music\\skeler\\Bones_-_Resurrection_Skeler_Remix_with_POD_-_Youth_of_the_Nation[DodoConverter.com].mp3";
								string command = "start \"\" \"" + string(musicPath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"|Playing music..                                                      |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 2:
							x=y;
							if(x == 2){
								const char* musicPath = "D:\\програми\\c++\\zone in\\Music\\skeler\\Light_Club_-_Blizzard_from_Hotline_Miami_2_Skeler_Remix_73388824.mp3";
								string command = "start \"\" \"" + string(musicPath) + "\"";
								cout<<"+---------------------------------------------------------------------+"<<endl;
								cout<<"|Playing music..                                                      |"<<endl;
								cout<<"+---------------------------------------------------------------------+"<<endl;
								system(command.c_str());
								cout << " ";
								break;
							}
						case 3:
							cout<<"повертаюс€..";
							goto end;
						case 4:
							cout<<"завершую роботу..";
							return 0;
						default:
							cout<<"error "<<y<<" ( невiдомий )";
					}
				}
			case 3:
				cout<<"завершую роботу..";
				return 0;
			default:
				cout<<"error "<<z<<" ( невiдомий )";
		}
		end:;
	}
	return 0;
}
