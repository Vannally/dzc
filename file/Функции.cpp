
#include <iostream>
#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;
void z1()/*
Задание 1. Написать функцию, выводящую на экран
прямоугольник с высотой N и шириной K
*/
{
    int N, K;
    cout << "Введите высоту N = "; cin >> N;
    cout << "Введите ширину K = "; cin >> K;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < K; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
void z2()/*Задание 2. Написать функцию, вычисляющую факториал
переданного ей числа.*/
{
    cout << "Введите число факториала: ";
    int facktorial;
    cin >> facktorial;
    long long fact = 1;
    for (int i = 1; i <= facktorial; i++)
    {
        fact *= i;
    }
    cout << facktorial << "! = " << fact;
}
void z3()/*Задание 3. Написать функцию, которая проверяет, является ли переданное ей число простым? Число называется
простым, если оно делится без остатка только на себя и на единицу*/
{
    int n;
    cout << "Введите число: ";
    cin >> n;
    bool isPrime = true;
    if (n <= 1) {
        isPrime = false;
    }
    else {
        for (int d = 2; d * d <= n; d++) {
            if (n % d == 0) {
                isPrime = false;
                break;
            }
        }
    }
    if (isPrime)
        cout << n << " - простое число" << endl;
    else
        cout << n << " - не простое число" << endl;
}
void z4()/*Задание 4. Написать функцию, которая возвращает куб
числа*/
{
    cout << "Введите число которое мы будем искать куб числа:";
    double kub;
    cin >> kub;
    double kub1 = cbrt(kub);
    cout << kub1 << " < куб числа:" << kub;
}
void z5()/*Задание 5. Написать функцию для нахождения наибольшего из двух чисел.*/
{
    cout << "Введите первое число:";
    int h1;
    cin >> h1;
    cout << "Введите второе число:";
    int h2;
    cin >> h2;
    if (h1 == h2)
    {
        cout << "Числа равны";
        return;
    }
    if (h1 < h2)
    {
        cout << "Число: " << h2 << " больше чем число: " << h1;
    }
    else
    {
        cout << "Число: " << h1 << " больше чем число: " << h2;
    }
}
void z6()/*Задание 6. Написать функцию, которая возвращает истину, если передаваемое значение положительное и ложь,
если отрицательное.*/
{
    cout << "Введите введите положительное или отрицательное число:";
    int h1;
    cin >> h1;
    if (h1 < 1)
    {
        cout << "ложь";
    }
    else
    {
        cout << "истина";
    }
}
int main()
{
    z1();
    cout << "\n\n\n";
    z2();
    cout << "\n\n\n";
    z3();
    cout << "\n\n\n";
    z4();
    cout << "\n\n\n";
    z5();
    cout << "\n\n\n";
    z6();
    cout << "\n\n\n";
    return 0;
}


