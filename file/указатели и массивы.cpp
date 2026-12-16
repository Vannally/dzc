#include <iostream>
using namespace std;

// Задание 1: собрать элементы обоих массивов
int* z1(int* A, int M, int* B, int N, int* newN)
{
    int* r = new int[M + N];
    int k = 0;
    for (int i = 0; i < M; i++) r[k++] = A[i];
    for (int i = 0; i < N; i++) r[k++] = B[i];
    *newN = k;
    return r;
}
// Задание 2: общие элементы без повторений
int* z2(int* A, int M, int* B, int N, int* newN)
{
    int* r = new int[M < N ? M : N];
    int k = 0;

    for (int i = 0; i < M; i++) {
        bool inB = false;
        for (int j = 0; j < N; j++)
            if (A[i] == B[j]) { inB = true; break; }
        if (!inB) continue;

        bool dup = false;
        for (int j = 0; j < k; j++)
            if (r[j] == A[i]) { dup = true; break; }
        if (!dup) r[k++] = A[i];
    }
    *newN = k;
    return r;
}
// Задание 3: удалить чётные (flag=true) или нечётные (flag=false)
int* z3(int* a, int n, bool removeEven, int* newN) {
    int k = 0;
    for (int i = 0; i < n; i++) {
        bool even = (a[i] % 2 == 0);
        if (removeEven ? !even : even) k++;
    }

    int* r = new int[k];
    k = 0;
    for (int i = 0; i < n; i++) {
        bool even = (a[i] % 2 == 0);
        if (removeEven ? !even : even) r[k++] = a[i];
    }
    *newN = k;
    return r;
}

void print(int* a, int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "]" << endl;
}

int main() {
    int M, N;
    cout << "Введите M: "; cin >> M;
    cout << "Введите N: "; cin >> N;
    int* A = new int[M];
    int* B = new int[N];
    cout << "Элементы A: ";
    for (int i = 0; i < M; i++) cin >> A[i];
    cout << "Элементы B: ";
    for (int i = 0; i < N; i++) cin >> B[i];
    int n1;
    int* r1 = z1(A, M, B, N, &n1);
    cout << "A: "; print(A, M);
    cout << "B: "; print(B, N);
    cout << "Результат: "; print(r1, n1);
    delete[] r1;
    cout << endl;
    int n2;
    int* r2 = z2(A, M, B, N, &n2);
    cout << "A: "; print(A, M);
    cout << "B: "; print(B, N);
    cout << "Общие без повторений: "; print(r2, n2);
    delete[] r2;
    cout << endl;
    int K;
    cout << "Введите размер массива: "; cin >> K;
    int* C = new int[K];
    cout << "Элементы массива: ";
    for (int i = 0; i < K; i++) cin >> C[i];
    cout << "Меню:\n1 - удалить чётные\n2 - удалить нечётные\nВыбор: ";
    int choice; cin >> choice;
    int n3;
    int* r3 = z3(C, K, choice == 1, &n3);
    cout << "Исходный: "; print(C, K);
    cout << (choice == 1 ? "После удаления чётных: " : "После удаления нечётных: ");
    print(r3, n3);
    delete[] r3;
    delete[] C;
    delete[] A;
    delete[] B;
    return 0;
}