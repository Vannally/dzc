#include <iostream>
#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;

void z1() /*
Задание 1.  Написать функцию, определяющую минимум
и максимум (значение и номер) элементов передаваемого
ей массива.
*/
{
    {
        const int N = 10;
        int arr[N];

        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dist(1, 100);

        for (int i = 0; i < N; ++i)
            arr[i] = dist(gen);

        for (int x : arr)
            cout << x << " ";
        cout << "\n";
        auto [mn, mx] = minmax_element(arr, arr + N);
        cout << "минимальный = " << *mn << ", максимальный = " << *mx << "\n";

    }
}

void z2()/*
Задание 2.Написать функцию, меняющую порядок следования элементов передаваемого ей массива на противоположный.
*/
{
    int massiv1[] = { 1, 2, 3, 5, 4 };
    int massiv2[] = { -1, -2, -3, -4, -5 };
    int l = 5;  // длина первого массива
    int b = 5;  // длина второго массива
    int massiv3[10];   // максимум l + b
    int k = 0;
    for (int i = 0; i < l; ++i)
        massiv3[k++] = massiv1[i];
    for (int i = 0; i < b; ++i)
        if (massiv2[i] < 0)
            massiv3[k++] = massiv2[i];
    cout << "начальный и замененный массив: "; for (int i = 0; i < k; ++i)  cout << massiv3[i] << ' '; cout << '\n';
}
//  проверка простоты
bool isPrime(int n) 
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) 
    {
        if (n % i == 0) return false;
    }
    return true;
}
void z3()/*
Задание 3. Написать функцию, возвращающую количество простых чисел в передаваемом ей массиве.
*/
{
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 };
    int size = sizeof(arr) / sizeof(arr[0]);
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (isPrime(arr[i])) {
            count++;
        }
    }
    cout << "Количество простых чисел: " << count << endl;
}










































int main()
{
    cout << " ЗАДАНИЕ 1\n";
    z1();
    cout << "\n\n\n ЗАДАНИЕ 2\n";
    z2();
    cout << "\n\n\n";
    cout << "\n\n\n ЗАДАНИЕ 3\n";
    z3();
    cout << "\n\n\n";
    return 0;
}
