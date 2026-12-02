#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Проверка попадания элемента в заштрихованную область фигуры
bool inRegion(char shape, int i, int j, int n) {
    switch (shape) {
    case 'a': return j > i;
    case 'b': return j < i;
    case 'v': return j < n - 1 - i;
    case 'g': return j > n - 1 - i;
    case 'd': return (j < i && j < n - 1 - i) || (j > i && j > n - 1 - i);
    case 'e': return (j < i && j > n - 1 - i) || (j > i && j < n - 1 - i);
    case 'z': return j < i && j < n - 1 - i;
    case '3': return j > i && j > n - 1 - i;
    case 'i': return j > i;
    case 'k': return j < i;
    }
    return false;
}

//ЗАДАНИЕ 1
void task1() {
    cout << "--- Задание 1: Матрица 3x4 ---" << endl;
    int a[3][4], zeroCount = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] = rand() % 5;
            cout << a[i][j] << " ";
            if (a[i][j] == 0) zeroCount++;
        }
        cout << endl;
    }
    cout << "Количество нулей: " << zeroCount << "\n\n";
}

//ЗАДАНИЕ 2 
void task2() {
    cout << "--- Задание 2: Квадратная матрица n x n ---" << endl;
    int n;
    cout << "Введите размер матрицы n: ";
    cin >> n;
    int** m = new int* [n];
    for (int i = 0; i < n; i++) {
        m[i] = new int[n];
        for (int j = 0; j < n; j++) {
            m[i][j] = rand() % 100 + 1;
        }
    }

    cout << "\nМатрица:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << m[i][j] << "\t";
        cout << endl;
    }
    char shape;
    cout << "\nВведите фигуру (a,b,v,g,d,e,z,3,i,k): ";
    cin >> shape;

    int maxVal = -1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (inRegion(shape, i, j, n) && m[i][j] > maxVal) {
                maxVal = m[i][j];
            }
        }
    }

    if (maxVal != -1)
        cout << "Максимум в области: " << maxVal << endl;
    else
        cout << "В данной области нет элементов." << endl;
}

// ---------- ЗАДАНИЕ 3 ----------
void task3() {
    cout << "\n--- Задание 3: Демонстрация случайного заполнения ---" << endl;
    int demo[2][2];
    cout << "Пример случайной матрицы 2x2:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            demo[i][j] = rand() % 100;
            cout << demo[i][j] << " ";
        }
        cout << endl;
    }
}

int main() 
{
    srand(time(0));
    task1();
    task2();
    task3();
    return 0;
}