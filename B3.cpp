#include "B3.h"
#include <iostream>
using namespace std;

B3::B3(int x) {
    b3_value = x;
    cout << "Konstruktor B3, znachennya b3_value: " << b3_value << endl;
}

B3::~B3() {
    cout << "Destruktor B3" << endl;
}
