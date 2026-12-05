#include <iostream>
using namespace std;

// ЗАДАНИЕ 1
void z1() {
    int n;
    cout << "Введите размер массива: ";
    cin >> n;
    int arr[100];
    cout << "Введите " << n << " элементов: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int sumPos = 0, countNeg = 0;
    // Инициализация максимума первым элементом
    int maxElem = arr[0], maxIndex = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) sumPos += arr[i];
        if (arr[i] < 0) countNeg++;
        if (arr[i] > maxElem) {
            maxElem = arr[i];
            maxIndex = i;
        }
    }

    cout << "Сумма положительных: " << sumPos << endl;
    cout << "Количество отрицательных: " << countNeg << endl;
    cout << "Максимальный элемент: " << maxElem << " (индекс " << maxIndex << ")" << endl;
}

//ЗАДАНИЕ 2
void z2() {
    int n;
    int k;
    cout << "Введите размер массива: ";
    cin >> n;
    int arr[100], result[100];
    cout << "Введите " << n << " элементов: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Введите сдвиг k: ";
    cin >> k;

    k = k % n; // Обработка, если k > n

    // Заполнение массива
    for (int i = 0; i < n; i++) {
        int newIndex = (i + k) % n;
        result[newIndex] = arr[i];
    }

    cout << "Массив после сдвига вправо на " << k << ": ";
    for (int i = 0; i < n; i++) cout << result[i] << " ";
    cout << endl;
}

//ЗАДАНИЕ 3
void z3() {
    cout << "Введите первый размер матрицы: ";
    int m;
    cin >> m;
    cout << "Введите второй размер матрицы: ";
    int n;
    cin >> n;
    int A[10][10];

    cout << "Введите элементы матрицы:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    int zeroCount = 0;
    int bestSum = -99999, bestRow = 0;

    for (int i = 0; i < m; i++) {
        int currentRowSum = 0; // обнуление в начале внешнего цикла
        for (int j = 0; j < n; j++) {
            currentRowSum += A[i][j];
            if (A[i][j] == 0) zeroCount++;
        }
        cout << "Сумма строки " << i << ": " << currentRowSum << endl;

        if (currentRowSum > bestSum) {
            bestSum = currentRowSum;
            bestRow = i;
        }
    }

    cout << "Номер строки с максимальной суммой: " << bestRow << " сумма " << bestSum << ")" << endl;
    cout << "Количество нулей: " << zeroCount << endl;
}

//ЗАДАНИЕ 4
void z4() {
    int n;
    cout << "Введите (размер квадратной матрицы): ";
    cin >> n;
    int A[10][10], B[10][10];

    cout << "Введите элементы матрицы A:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    int diagSum = 0;

    // Считаем сумму главной диагонали ДО формирования B
    for (int i = 0; i < n; i++) {
        diagSum += A[i][i];
    }

    // Формирование матрицы B
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {               
                B[i][j] = A[i][j] * 2;
            }
            else if (i + j == n - 1) { 
                B[i][j] = A[i][j] + 10;
            }
            else {                    
                B[i][j] = A[i][j];
            }
        }
    }

    cout << "Сумма элементов главной диагонали: " << diagSum << endl;
    cout << "Матрица B:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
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
    return 0;
}