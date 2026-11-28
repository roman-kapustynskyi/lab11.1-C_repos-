#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;
bool HasOgoOrAga(const char* fname) {
	ifstream fin;
	fin.open(fname);
	if (!fin.is_open())
	{
		return false;
	}
	string s;
	while (getline(fin, s)) {
		for (int i = 0;i + 2 < s.length(); i++) {
			if (s[i] == 'O' && s[i + 1] == 'G' && s[i + 2] == 'O'|| s[i] == 'A' && s[i + 1] == 'G' && s[i + 2] == 'A') {
				fin.close();
				return true;
				
			}
		}

		

	}
	fin.close();
	return false;

}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	bool result = HasOgoOrAga("t.txt");
	if (result == true) {
		cout << "Знайдено трійки";

	}
	else
	{
		cout << "Не знайдено трійки";
	}
	return 0;
}