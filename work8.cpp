#include <cmath>
#include <iostream>
using namespace std;
int main(){
    setlocale (LC_ALL,"Russian");
    double r;
    cout << "Введите r:";
    cin >> r;
    double V = (4/3)*3.14*pow(r,3);
    cout << "Ответ" << V;
}