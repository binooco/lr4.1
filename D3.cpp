#include "D3.h"
#include <iostream>
using namespace std;

D3::D3(int x1, int x2, int x3, int x4, int x5, int x6)
    : D2(x1, x2, x3, x4), B3(x5)
{
    d3_value = x6;
    cout << "Konstruktor D3, znachennya d3_value: " << d3_value << endl;
}

D3::~D3() {
    cout << "Destruktor D3" << endl;
}
