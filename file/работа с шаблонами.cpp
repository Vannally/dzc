#include <iostream>
#include <cmath>

using namespace std;

//1. Среднее арифметическое
template <typename T>
double average(T arr[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return sum / n;
}
//2.Корни уравнений
//Линейное:
void roots(double a, double b)
{
    if (a == 0)
    {
        if (b == 0) cout << "Бесконечно много решений" << endl;
        else        cout << "Нет решений" << endl;
        return;
    }
    cout << "x = " << -b / a << endl;
}

//Квадратное:
void roots(double a, double b, double c)
{
    if (a == 0)
    {
        roots(b, c);  // вырождается в линейное
        return;
    }

    double D = b * b - 4 * a * c;

    if (D > 0)
    {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    else if (D == 0)
    {
        cout << "x = " << -b / (2 * a) << endl;
    }
    else
    {
        cout << "Действительных корней нет" << endl;
    }
}

//3.Округление
double roundTo(double value, int digits)
{
    double factor = pow(10, digits);
    return round(value * factor) / factor;
}

//4.Максимум в массива
// Одномерный
template <typename T>
T maxIn(T arr[], int n)
{
    T m = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > m) m = arr[i];
    return m;
}
// Двумерный
template <typename T>
T maxIn(T arr[][100], int rows, int cols)
{
    T m = arr[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (arr[i][j] > m) m = arr[i][j];
    return m;
}
// Трёхмерный
template <typename T>
T maxIn(T arr[][100][100], int d1, int d2, int d3)
{
    T m = arr[0][0][0];
    for (int i = 0; i < d1; i++)
        for (int j = 0; j < d2; j++)
            for (int k = 0; k < d3; k++)
                if (arr[i][j][k] > m) m = arr[i][j][k];
    return m;
}

//5.Перегруженные max 
int maxOf(int a, int b)
{
    return (a > b) ? a : b;
}
int maxOf(int a, int b, int c)
{
    return maxOf(maxOf(a, b), c);
}
int main()
{
    // 1.Среднее арифметическое
    cout << "--- 1. Среднее арифметическое ---" << endl;
    int a1[] = { 1, 2, 3, 4, 5 };
    double a2[] = { 1.5, 2.5, 3.5 };
    cout << "int[]:    " << average(a1, 5) << endl;
    cout << "double[]: " << average(a2, 3) << endl;
    //2.Корни
    cout << "\n--- 2. Корни уравнений ---" << endl;
    cout << "2x + 4 = 0   → "; roots(2.0, 4.0);
    cout << "x^2 - 5x + 6 = 0 → "; roots(1.0, -5.0, 6.0);
    cout << "x^2 + 2x + 5 = 0 → "; roots(1.0, 2.0, 5.0);
    //3.Округление
    cout << "\n--- 3. Округление ---" << endl;
    cout << "3.14159 до 2 знаков: " << roundTo(3.14159, 2) << endl;
    cout << "2.71828 до 3 знаков: " << roundTo(2.71828, 3) << endl;
    //4.Максимум в массивах
    cout << "\n--- 4. Максимум в массивах ---" << endl;
    int one[] = { 3, 7, 2, 9, 4 };
    int two[2][100] = { { 1, 5, 3 },{ 8, 2, 6 } };
    int three[2][100][100] = {
        { { 1, 2 },{ 3, 4 } },
        { { 5, 9 },{ 6, 7 } }
    };
    cout << "1D: " << maxIn(one, 5) << endl;
    cout << "2D: " << maxIn(two, 2, 3) << endl;
    cout << "3D: " << maxIn(three, 2, 2, 2) << endl;
    //5.Перегруженные max
    cout << "\n--- 5. Перегруженные max ---" << endl;
    cout << "max(3, 7)       = " << maxOf(3, 7) << endl;
    cout << "max(3, 7, 5)    = " << maxOf(3, 7, 5) << endl;
    cout << "\n\n\n";
    return 0;
}