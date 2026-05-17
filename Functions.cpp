#include <iostream>
#include "Functions.h"
#include <vector>

namespace MyFunc {
    void fibo(int * arrFibo, int nCount) {
        if(arrFibo) {
            arrFibo[0] = 0;
            arrFibo[1] = 1;
                
            for (int i = 2; i <= nCount; ++i) {
                arrFibo[i] = arrFibo[i-1] + arrFibo[i-2];
            }
        }
    }
}