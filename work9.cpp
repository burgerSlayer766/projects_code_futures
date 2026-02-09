#include <cmath>
#include <iostream>
using namespace std;
int main(){
    double a;
    cout << "Введите 1сторону треугольника:";
    cin >> a;
    double b;
    cout << "Введите 2сторону треугольника:";
    cin >> b;
    double c;
    cout << "Введите 3сторону треугольника:";
    cin >> c;
    double p = (a+b+c)/2;

    double formula = sqrt(p*(p-a)*(p-b)*(p-c));
    cout << "ответ" << formula;
}   