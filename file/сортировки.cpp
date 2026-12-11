#include <iostream>
#include <algorithm>
#include <functional>
#include <random>
using namespace std;

void z1()
{
    int a[] = { 5, 2, 8, 1, 9, 3 };
    int n = sizeof(a) / sizeof(a[0]);
    cout << "Выберите сортировку где \n0.от большего к меньшему \n1.от наименьшего к большему: ";
    int vib;
    cin >> vib;
    switch (vib) {
    case(0):
        sort(a, a + n, greater<int>());
        for (int x : a) cout << x << " ";
        cout << "\n";
        break;
    case(1):
        sort(a, a + n);
        for (int i = 0; i < n; ++i)
            cout << a[i] << " ";
        cout << "\n";
        break;
    default:
        cout << "нет такого значения";
        break;
    }
}

void z2()
{
    int a[] = { -20, 5, 2, 8, 1, -3, -2, 20 };
    int n = sizeof(a) / sizeof(a[0]);
    int left = 0;
    int right = 7;
    sort(a + left, a + right);
    for (int x : a) cout << x << " ";
    cout << "\n";
}
// Перемешивание массива
void shuffleArray(int a[], int n) {
    random_device rd;
    mt19937 gen(rd());
    shuffle(a, a + n, gen);
}
//Поиск позиции значения
int findPosition(const int a[], int n, int value) {
    for (int i = 0; i < n; ++i)
        if (a[i] == value) return i;
    return -1;
}
//Вывод массива
void printArray(const int a[], int n) {
    for (int i = 0; i < n; ++i) cout << a[i] << " ";
    cout << "\n";
}

void z3()
{
    const int N = 20;
    int a[N];
    for (int i = 0; i < N; ++i) a[i] = i + 1;
    shuffleArray(a, N);
    cout << "Перемешанный массив:\n";
    printArray(a, N);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 20);
    int target = dist(gen);
    int pos = findPosition(a, N, target);
    cout << "\nСлучайное число: " << target
         << ", позиция: " << pos << "\n";
    if (pos > 0)
        sort(a, a + pos, greater<int>());

    if (pos < N - 1)
        sort(a + pos + 1, a + N);

    cout << "\nРезультат:\n";
    printArray(a, N);
}

int main()
{
    z1();
    cout << "\n\n\n";
    z2();
    cout << "\n\n\n";
    z3();
    cout << "\n\n\n";
    return 0;
}