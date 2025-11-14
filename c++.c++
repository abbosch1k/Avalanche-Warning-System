#include <iostream>
using namespace std;

int main() {
    double celsius;
    cout << "Введите температуру в Цельсиях: ";
    cin >> celsius;

    double fahrenheit = celsius * 9 / 5 + 32;
    cout << "Температура в Фаренгейтах: " << fahrenheit << endl;
    return 0;
}
