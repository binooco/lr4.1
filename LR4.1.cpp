#include "D3.h"
#include <iostream>
using namespace std;

int main() {
    int x1, x2, x3, x4, x5, x6;

    cout << "Vvedit chislo dlya B1: "; cin >> x1;
    cout << "Vvedit chislo dlya B2: "; cin >> x2;
    cout << "Vvedit chislo dlya D1: "; cin >> x3;
    cout << "Vvedit chislo dlya D2: "; cin >> x4;
    cout << "Vvedit chislo dlya B3: "; cin >> x5;
    cout << "Vvedit chislo dlya D3: "; cin >> x6;

    cout << "\nStvorennya obyektiv:\n";
    {
        D1 ob1(x1, x2, x3);
        D2 ob2(x1, x2, x3, x4);
        D3 ob3(x1, x2, x3, x4, x5, x6);

        cout << "\nKlas D1 (nasliduietsya vid B1 protected, B2 public)" << endl;
        cout << "Klas D2 (nasliduietsya vid D1 public)" << endl;
        cout << "Klas D3 (nasliduietsya vid D2 protected, B3 public)" << endl;
    }

    cout << "\nZnyshchennya obyektiv:\n";
    return 0;
}
