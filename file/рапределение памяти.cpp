#include <iostream>
using namespace std;

// Проверка есть ли элемент x в массиве a размера n
bool has(int* a, int n, int x) {
    for (int i = 0; i < n; i++) if (a[i] == x) return true;
    return false;
}

/*1. Даны два массива : А[M] и B[N](M и N вводятся
с клавиатуры).Необходимо создать третий массив
минимально возможного размера, в котором нужно
собрать элементы массива A, которые не включаются
в массив B, без повторений.
*/
void z1() {
    int M, N;
    cout << "Введите M: "; cin >> M;
    cout << "Введите N: "; cin >> N;

    int* A = new int[M], * B = new int[N];
    cout << "Введите " << M << " элементов массива A: ";
    for (int i = 0; i < M; i++) cin >> A[i];
    cout << "Введите " << N << " элементов массива B: ";
    for (int i = 0; i < N; i++) cin >> B[i];
    int* tmp = new int[M], sz = 0;
    for (int i = 0; i < M; i++)
        if (!has(B, N, A[i]) && !has(tmp, sz, A[i])) tmp[sz++] = A[i];
    int* C = new int[sz];
    for (int i = 0; i < sz; i++) C[i] = tmp[i];
    delete[] tmp;
    cout << "итог: ";
    for (int i = 0; i < sz; i++) cout << C[i] << " ";
    cout << endl;

    delete[] A; delete[] B; delete[] C;
}

/*2. Даны два массива: А[M] и B[N] (M и N вводятся
с клавиатуры). Необходимо создать третий массив
минимально возможного размера, в котором нужно
собрать элементы массивов A и B, которые не являются общими для них, без повторений.*/
void z2() {
    int M, N;
    cout << "Введите M: "; cin >> M;
    cout << "Введите N: "; cin >> N;
    int* A = new int[M], * B = new int[N];
    cout << "Введите " << M << " элементов массива A: ";
    for (int i = 0; i < M; i++) cin >> A[i];
    cout << "Введите " << N << " элементов массива B: ";
    for (int i = 0; i < N; i++) cin >> B[i];
    int* tmp = new int[M + N], sz = 0;
    for (int i = 0; i < M; i++)
        if (!has(B, N, A[i]) && !has(tmp, sz, A[i])) tmp[sz++] = A[i];

    for (int i = 0; i < N; i++)
        if (!has(A, M, B[i]) && !has(tmp, sz, B[i])) tmp[sz++] = B[i];
    int* C = new int[sz];
    for (int i = 0; i < sz; i++) C[i] = tmp[i];
    delete[] tmp;
    cout << "итог: ";
    for (int i = 0; i < sz; i++) cout << C[i] << " ";
    cout << endl;

    delete[] A; delete[] B; delete[] C;
}

/*3. Даны два массива: А[M] и B[N] (M и N вводятся
с клавиатуры). Необходимо создать третий массив
минимально возможного размера, в котором нужно
собрать элементы обоих массивов.*/
void z3() {
    int M, N;
    cout << "Введите M: "; cin >> M;
    cout << "Введите N: "; cin >> N;
    int* A = new int[M], * B = new int[N];
    cout << "Введите " << M << " элементов массива A: ";
    for (int i = 0; i < M; i++) cin >> A[i];
    cout << "Введите " << N << " элементов массива B: ";
    for (int i = 0; i < N; i++) cin >> B[i];
    int* tmp = new int[M + N], sz = 0;
    for (int i = 0; i < M; i++)
        if (!has(tmp, sz, A[i])) tmp[sz++] = A[i];
    for (int i = 0; i < N; i++)
        if (!has(tmp, sz, B[i])) tmp[sz++] = B[i];
    int* C = new int[sz];
    for (int i = 0; i < sz; i++) C[i] = tmp[i];
    delete[] tmp;
    cout << "итог: ";
    for (int i = 0; i < sz; i++) cout << C[i] << " ";
    cout << endl;
    delete[] A; delete[] B; delete[] C;
}

/*4. Дан массив: А[M] (M вводится с клавиатуры). Необходимо удалить из массива четные или нечетные значения. Пользователь вводит данные в массив, а также
с помощью меню решает, что нужно удалить.*/
void z4() {
    int M;
    cout << "Введите M: "; cin >> M;
    int* A = new int[M];
    cout << "Введите " << M << " элементов массива A: ";
    for (int i = 0; i < M; i++) cin >> A[i];
    int ch;
    do {
        cout << "\nМеню:\n"
            << "1 - удалить чётные\n"
            << "2 - удалить нечётные\n"
            << "0 - выход\n"
            << "выбор: ";
        cin >> ch;
        if (ch == 1 || ch == 2) {
            int* res = new int[M], ns = 0;
            for (int i = 0; i < M; i++) {
                bool even = (A[i] % 2 == 0);
                if ((ch == 1 && !even) || (ch == 2 && even)) res[ns++] = A[i];
            }
            delete[] A;
            A = new int[ns];
            for (int i = 0; i < ns; i++) A[i] = res[i];
            delete[] res;
            M = ns;
            cout << "Массив после удаления: ";
            for (int i = 0; i < M; i++) cout << A[i] << " ";
            cout << endl;
        }
    } while (ch != 0);
    delete[] A;
}
int main() {
    z1();
    cout << "\n\n\n";
    z2();
    cout << "\n\n\n";
    z3();
    cout << "\n\n\n";
    z4();
    cout << "\n\n\n";
    return 0;
}