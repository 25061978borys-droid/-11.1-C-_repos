#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>

using namespace std;



bool Findpattern_n_o(char* fname, int& rowIndex, int& colIndex)
{
	ifstream fin(fname);
	string s;
	rowIndex = 0;
	while (getline(fin, s))
	{
		colIndex = 0;
		for (int i = 0; i < s.length(); i++)
		{
			if (s[i] == 'n' && s[i + 1] == 'o')
			{
				return true;
			}
			colIndex++;
		}
		rowIndex++;
	}

}

void CreateTXT(char* fname)
{
	ofstream fout(fname);
	char ch;
	string s; // введений користувачем рядок
	do
	{
		cin.get(); // очищуємо буфер клавіатури – щоб не було символу
		cin.sync(); // "кінець рядка", який залишився після вводу числа
		cout << "enter line: "; getline(cin, s); // ввели рядок
		fout << s << endl; // записали його у файл
		cout << "continue? (y/n): "; cin >> ch;
	} while (ch == 'y' || ch == 'Y');
	cout << endl;
}
void PrintTXT(char* fname) // виведення файлу на екран
{
	ifstream fin(fname); // відкрили файл для зчитування
	string s; // прочитаний рядок
	while (getline(fin, s)) // поки можна прочитати рядок
	{
		cout << s << endl; // виводимо його на екран
	}
	cout << endl;
}

int main()
{
	// text files
	char fname[100]; // ім'я першого файлу
	cout << "enter file name 1: "; cin >> fname;
	CreateTXT(fname); // ввели рядки файлу з клавіатури
	PrintTXT(fname); // вивели вміст першого файлу на екран

}