#include "D2.h"
#include <iostream>
using namespace std;

D2::D2(int x1, int x2, int x3, int x4) : D1(x1, x2, x3) {
    d2_value = x4;
    cout << "Konstruktor D2, znachennya d2_value: " << d2_value << endl;
}

D2::~D2() {
    cout << "Destruktor D2" << endl;
}
