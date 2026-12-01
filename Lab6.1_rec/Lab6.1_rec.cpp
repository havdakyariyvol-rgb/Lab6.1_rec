#include <iostream>
#include <iomanip>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int Count(int* a, const int size, int i);
int Sum(int* a, const int size, int i);
void Zero(int* a, const int size, int i);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    srand((unsigned)time(NULL));

    const int n = 24;
    int a[n];
    int Low = -50;
    int High = 15;

    Create(a, n, Low, High, 0);
    cout << "Початковий масив:" << endl;
    Print(a, n, 0);

    int count = Count(a, n, 0);
    int sum = Sum(a, n, 0);
    Zero(a, n, 0);

    cout << "Кількість елементів за критерієм: " << count << endl;
    cout << "Сума елементів за критерієм: " << sum << endl;
    cout << "Модифікований масив:" << endl;
    Print(a, n, 0);

    return 0;
}

void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

int Count(int* a, const int size, int i)
{
    if (i >= size)
        return 0;
    return ((a[i] < 0 || a[i] % 2 != 0) ? 1 : 0) + Count(a, size, i + 1);
}

int Sum(int* a, const int size, int i)
{
    if (i >= size)
        return 0;
    return ((a[i] < 0 || a[i] % 2 != 0) ? a[i] : 0) + Sum(a, size, i + 1);
}

void Zero(int* a, const int size, int i)
{
    if (i >= size)
        return;
    if (a[i] < 0 || a[i] % 2 != 0)
        a[i] = 0;
    Zero(a, size, i + 1);
}