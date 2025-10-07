#include "B2.h"
#include <iostream>
using namespace std;

B2::B2(int x) {
    b2_value = x;
    cout << "Konstruktor B2, znachennya b2_value: " << b2_value << endl;
}

B2::~B2() {
    cout << "Destruktor B2" << endl;
}
