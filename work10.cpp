#include <cmath>
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
int a;
    cout << "Введите число a:";
    cin >> a;
int b;
    cout << "Введите число b :";
    cin >> b;
int c;
    cout << "Введите число c:";
    cin >> c;
int resursA = 4 * a;
int resursB = 2 * b + 1;
int resursC = 4 * c + 2;
int result = min(min(resursA, resursB), resursC);
    cout << result;
}
