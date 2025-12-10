#include <iostream>
#include <locale>
#ifdef _WIN32
#include <windows.h>
#endif

#include "Number.h"
#include "Real.h"
using namespace std;

int main() {

    setlocale(LC_ALL, "");

#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif

    Number n1(12.5f), n2(2.5f);

    cout << "Операції класу Number\n";
    cout << "n1 = "; n1.print(); cout << ", n2 = "; n2.print(); cout << endl;

    cout << "Додавання: " << n1.add(n2) << endl;
    cout << "Ділення: " << n1.divide(n2) << endl << endl;


    Real r(8.0f);

    cout << "Операції класу Real\n";
    cout << "r = "; r.print(); cout << endl;

    cout << "Зведення у ступінь 3: " << r.power(3) << endl;
    cout << "Логарифм за основою 2: " << r.logarithm(2) << endl;
    cout << "Десятковий логарифм: " << r.logarithm(10) << endl;

    return 0;
}
