#include <iostream>
#include <string>
#include <algorithm>
#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;

void z1()/*Написать функцию, которая получает в качестве аргументов целое положительное число и систему счисления, в которую это число должно переводится (системы счисления от 2 до 36). Например, при переводе
числа 27 в систему счисления 16 должно получиться
1B; 13 в 5-ю — 23; 35 в 18-ю — 1H.*/
{
    int number, base;
    string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string result = "";
    cout << "Введите число: ";
    cin >> number;
    cout << "Введите систему счисления (2-36): ";
    cin >> base;
    int n = number;
    while (n > 0)
    {
        result += digits[n % base];
        n /= base;
    }
    reverse(result.begin(), result.end());
    cout << number << " в системе " << base << " = " << result << endl;
}
void z2()/*Игра «кубики». Условие: имеется два игральных кубика
со значениями от 1 до 6. Игра происходит с компьютером,
кубики бросаются поочередно. Побеждает тот, у кого
сумма выпавших очков по итогам пяти бросков больше.
Предусмотрите возможность получения первого хода
человеком или  компьютером. Кубики отображаются
с помощью символов. В конце игры необходимо выводить среднюю сумму по броскам для обоих участников*/
{
    cout << "Выберите кто первый кидает кубики: \n1.Компьютер\n2.Вы\n";
    int vib;
    cin >> vib;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(2, 12);
    switch (vib)
    {
    case 1:
    {
        cout << "ходы компьютера:\n";
        int sum = 0;
        for (int i = 0; i < 5; i++)
        {
            int x = dist(gen);
            sum += x;
            if (i > 0) cout << " + ";
            cout << x;
        }
        cout << " = " << sum << endl;
        cout << "\nходы игрока:\n";
        int summ = 0;
        for (int i = 0; i < 5; i++)
        {
            int z = dist(gen);
            summ += z;
            if (i > 0) cout << " + ";
            cout << z;
        }
        cout << " = " << summ << endl;
        if (sum < summ)
            cout << "Победа за игроком";
        else
            cout << "Победил компьютер";
        break;
    }
    case 2:
    {
        cout << "\nходы игрока:\n";
        int summ1 = 0;
        for (int i = 0; i < 5; i++)
        {
            int z = dist(gen);
            summ1 += z;
            if (i > 0) cout << " + ";
            cout << z;
        }
        cout << " = " << summ1 << endl;
        cout << "ходы компьютера:\n";
        int sum1 = 0;
        for (int i = 0; i < 5; i++)
        {
            int x = dist(gen);
            sum1 += x;
            if (i > 0) cout << " + ";
            cout << x;
        }
        cout << " = " << sum1 << endl;
        if (sum1 < summ1)
            cout << "Победа за игроком";
        else
            cout << "Победил компьютер";
        break;
    }
    default:
        cout << "Неверный выбор" << endl;
    }
}
void z3()/*
Задание 3. Написать функцию, выводящую на экран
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
void z4()/*Задание 4. Написать функцию, вычисляющую факториал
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
void z5()/*Задание 3. Написать функцию, которая проверяет, является ли переданное ей число простым? Число называется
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
void z6()//В одномерном массиве, заполненном случайными числами, определить минимальный и максимальный элементы.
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
void z7()/*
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
    z7();
    cout << "\n\n\n";
    return 0;
}