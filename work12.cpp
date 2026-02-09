#include <cmath>
#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    double N;
     cout << "Введите значение N:";
    cin >> N;
    double K;
    cout << "Введите значение K р:";
    cin >> K;


    double rezult = 2*N * ((N/K)-1);
    cout << rezult;
}