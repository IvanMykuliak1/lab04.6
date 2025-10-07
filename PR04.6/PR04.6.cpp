// Lab_04_6.cpp
// < Микуляк Іван Романович >
// Лабораторна робота № 4.6
// Вкладені цикли.
// Варіант 18

#include <iostream>
#include <cmath>
#include <iomanip> 

using namespace std;

int main() {

    double P;
    int i, k;

    std::cout << fixed << setprecision(15);

    //1) Спосіб: while 
    P = 1.0; 
    i = 1;
    while (i <= 3) {
        k = 1;
        while (k <= 4 - i) {
            P *= (sin(i * k * k) + cos(k * i * i)) / (k * k + i * i);
            k++;
        }
        i++;
    }
    std::cout << "Result (while):    " << P << endl;


    //2) Спосіб: do while
    P = 1.0;
    i = 1;
    do {
        k = 1;
         do {
                P *= (sin(i * k * k) + cos(k * i * i)) / (k * k + i * i);
                k++;
            } while (k <= 4 - i);
            i++;
     } while (i <= 3);
    
    std::cout << "Result (do while): " << P << endl;


    //3) Спосіб: for ++
    P = 1.0;
    for (i = 1; i <= 3; i++) {
        for (k = 1; k <= 4 - i; k++) {
            P *= (sin(i * k * k) + cos(k * i * i)) / (k * k + i * i);
        }
    }
    std::cout << "Result (for++):    " << P << endl;


    //4) Спосіб: for -- 
    P = 1.0;
    for (i = 3; i >= 1; i--) {
        for (k = 4 - i; k >= 1; k--) {
            P *= (sin(i * k * k) + cos(k * i * i)) / (k * k + i * i);
        }
    }
    std::cout << "Result (for--):    " << P << endl;

    return 0;
}
