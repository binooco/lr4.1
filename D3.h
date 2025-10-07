
#pragma once
#include "D2.h"
#include "B3.h"

class D3 : protected D2, public B3 {
protected:
    int d3_value;
public:
    D3(int x1, int x2, int x3, int x4, int x5, int x6);
    ~D3();
};
