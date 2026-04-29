#include<iostream>
#include<fstream>

using namespace std;

int main(){
	string name;
	ofstream file("text.txt");
	if(file.is_open()){
		getline(cin, name);
		file << name;
	}
	file.close();
	
	string color;
	ofstream file2("text.txt", ios::app);
	if(file2.is_open()){
		getline(cin, color);
		file2 << color;
	}
	ifstream read("text.txt");
	if(read.is_open()){
		string name2, color2;
		cout << "reading!!!!" << endl;
		getline(read, name2, read, color2);
		cout << "in file: "<<endl;
		cout << name2 <<endl;
		cout << color2;
	}
}	
