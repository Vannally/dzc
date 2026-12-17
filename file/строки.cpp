#include <stdio.h>
#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;
void z1()/*Задание 1. Дана строка символов. Заменить в ней все
пробелы на табуляции.*/
{
	cout << "Введите строку: ";
	string stroka1;
	getline (cin, stroka1);
	for (char& c : stroka1)
	{
		if (c == ' ') c = '\t';
	}
	cout << stroka1;
}
void z2()/*Задание 2.Дана строка символов. Определить количество
букв, цифр и остальных символов, присутствующих в
строке.*/
{
	cout << "Введите строку: ";
	string stroka2;
	getline(cin, stroka2);
	cout <<"Число всех символов: " << stroka2.size();
	int letters = 0, spaces = 0, digits = 0;
	for (char c : stroka2) 
	{
		if (isalpha(c)) letters++;
		else if (isspace(c)) spaces++;
		else if (isdigit(c)) digits++;
	}
	cout << "\nбуквы: " << letters;
	cout << "\nпробелы: " << spaces;
	cout << "\nцифры: " << digits;
}

void z3()/*Задание 3. Подсчитать количество слов во введенном
предложении.*/
{
	cout << "Введите строку: ";
	string stroka3;
	getline(cin, stroka3);
	istringstream iss(stroka3);
	string word;
	int words = 0;
	while (iss >> word) words++;
	cout <<"число всех слов строке: " << words;
}
/*Задание 4. Дана строка символов. Необходимо проверить
является ли эта строка палиндромом.*/
bool isPalindrome(const string& s) {
	int i = 0, j = (int)s.size() - 1;
	while (i < j) {
		if (s[i] != s[j]) return false;
		i++;
		j--;
	}
	return true;
}

int main()
{
	setlocale(LC_ALL, "RU");
	z1();
	cout << "\n\n\n";
	z2();
	cout << "\n\n\n";
	z3();
	cout << "\n\n\n";
	string s;
	cout << "Введите строку: ";
	cin >> s; 
	cout << (isPalindrome(s) ? "Палиндром" : "Не палиндром") << "\n";
	return 0;
}
