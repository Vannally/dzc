#include <iostream>
using namespace std;
void z1(int* a, int n, long long* s, long long* p) /*Задание 1. Написать функцию, которая получает указатель на массив и его размер, и возвращает сумму и произведение его элементов в двух параметрах-указателях.*/
{
    *s = 0; *p = 1;
    for (int i = 0; i < n; i++) { *s += a[i]; *p *= a[i];
    }
}
void z2(int* a, int n, int* neg, int* pos, int* zero)/*Задание 2.Написатьфункцию, которая получает указатель
на массив и его размер, и возвращает количество отрицательных, положительных и нулевых элементов массива.*/
{
    *neg = *pos = *zero = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0) (*neg)++;
        else if (a[i] > 0) (*pos)++;
        else (*zero)++;
}
int* z3(int* A, int nA, int* B, int nB)/*Задание 3. Написать функцию, принимающую в качестве ар-
гумента, указатели на два массива (А и В) и размеры массивов.
Функция проверяет, является ли массив В подмножеством
массива А и возвращает указатель на начало найденного
фрагмента, либо возвращает 0 в противном случае.*/
{
    for (int i = 0; i <= nA - nB; i++) {
        bool ok = true;
        for (int j = 0; j < nB; j++)
            if (A[i + j] != B[j]) { ok = false; break; }
        if (ok) return &A[i];
    }
    return 0;
}
int* z4(int* a, int n, int* newN)/*Задание 4.Написатьфункцию, которая получает указатель
на динамический массив и его размер. Функция должна
удалить из массива все отрицательные числа и вернуть
указатель на новый динамический массив.*/
{
    int k = 0;
    for (int i = 0; i < n; i++) if (a[i] >= 0) k++;
    int* r = new int[k];
    k = 0;
    for (int i = 0; i < n; i++) if (a[i] >= 0) r[k++] = a[i];
    *newN = k;
    return r;
}
int* z5(int* a, int& n, int* b, int nb)/*Задание 5. Создать функцию, позволяющую добавлять
блок элементов в конец массива.*/
{
    int* r = new int[n + nb];
    for (int i = 0; i < n; i++) r[i] = a[i];
    for (int i = 0; i < nb; i++) r[n + i] = b[i];
    delete[] a; n += nb;
    return r;
}
int* z6(int* a, int& n, int* b, int nb, int idx)/*Задание 6. Создать функцию, позволяющую вставлять
блок элементов, начиная с произвольного индексамассива*/
{
    int* r = new int[n + nb];
    for (int i = 0; i < idx; i++) r[i] = a[i];
    for (int i = 0; i < nb; i++) r[idx + i] = b[i];
    for (int i = idx; i < n; i++) r[i + nb] = a[i];
    delete[] a; n += nb;
    return r;
}
int* z7(int* a, int& n, int idx, int cnt)/*Задание 7.Создать функцию, позволяющую удалять блок
элементов, начиная с произвольного индекса массива.*/
{
    if (idx + cnt > n) cnt = n - idx;
    int* r = new int[n - cnt];
    for (int i = 0; i < idx; i++) r[i] = a[i];
    for (int i = idx + cnt; i < n; i++) r[i - cnt] = a[i];
    delete[] a; n -= cnt;
    return r;
}
void print(int* a, int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "]" << endl;
}
int main()
{
    int a1[] = { 2, 3, 4, 5 }; long long s, p;
    z1(a1, 4, &s, &p);
    cout << "Массив: "; print(a1, 4);
    cout << "Сумма: " << s << "\nПроизведение: " << p << endl << endl;

    int a2[] = { -3, 0, 5, -1, 7, 0, 2 }, neg, pos, zero;
    z2(a2, 7, &neg, &pos, &zero);
    cout << "Массив: "; print(a2, 7);
    cout << "Отрицательных: " << neg << "\nПоложительных: " << pos
        << "\nНулевых: " << zero << endl << endl;

    int A[] = { 1, 2, 3, 4, 5, 6, 7 }, B[] = { 4, 5, 6 }, C[] = { 9, 8 };
    cout << "A: "; print(A, 7);
    cout << "B: "; print(B, 3);
    int* f1 = z3(A, 7, B, 3);
    if (f1) cout << "Фрагмент найден, начинается с элемента: " << *f1 << endl;
    else    cout << "Фрагмент не найден (0)" << endl;
    cout << "C: "; print(C, 2);
    int* f2 = z3(A, 7, C, 2);
    cout << "Поиск C в A: " << (f2 ? "найден" : "не найден (0)") << endl << endl;

    int a4[] = { -5, 3, -2, 8, 0, -1, 7 }, n4;
    cout << "Исходный массив: "; print(a4, 7);
    int* r4 = z4(a4, 7, &n4);
    cout << "После удаления отрицательных: "; print(r4, n4);
    delete[] r4; cout << endl;

    int n5 = 3, * r5 = new int[3] {1, 2, 3}, b5[] = { 4, 5, 6, 7 };
    cout << "Исходный массив: "; print(r5, n5);
    cout << "Добавляемый блок: "; print(b5, 4);
    r5 = z5(r5, n5, b5, 4);
    cout << "Результат: "; print(r5, n5);
    delete[] r5; cout << endl;

    int n6 = 5, * r6 = new int[5] {1, 2, 3, 4, 5}, b6[] = { 10, 20, 30 };
    cout << "Исходный массив: "; print(r6, n6);
    cout << "Вставляемый блок: "; print(b6, 3);
    cout << "Индекс вставки: 2" << endl;
    r6 = z6(r6, n6, b6, 3, 2);
    cout << "Результат: "; print(r6, n6);
    delete[] r6; cout << endl;

    int n7 = 7, * r7 = new int[7] {1, 2, 3, 4, 5, 6, 7};
    cout << "Исходный массив: "; print(r7, n7);
    cout << "Удалить 3 элемента с индекса 2" << endl;
    r7 = z7(r7, n7, 2, 3);
    cout << "Результат: "; print(r7, n7);
    delete[] r7; cout << endl;
    return 0;
}