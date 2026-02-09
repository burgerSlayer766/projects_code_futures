#include <cmath>
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
long long a;
    cout << "Введите число a(длина трех коротких бревен):";
    cin >> a;
long long b;
    cout << "Введите число b(длина двух длинных бревен) :";
    cin >> b;
long long c;
    cout << "Введите число c(заготовки):";
    cin >> c;
    
    long long one_row_of_logs = 3 * a + 2 * b;
    long long max_row = c/one_row_of_logs;
    long long height = max_row;
    cout << height << endl;
    
    return 0;



}

