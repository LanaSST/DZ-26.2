#include <iostream>

#include "Functions.h"

//Сложность по времени: O(n)
//Сложность по памяти: O(n)
int main()
{
	int nCount{};

    std::cout << "Input number: ";
    std::cin >> nCount;
    std::cout << "Fibonacci numbers: ";

    int * arrFibo = new int[nCount + 1];
    MyFunc::fibo(arrFibo, nCount);

    for(int i = 0; i < nCount; ++i)
    {
        std::cout << arrFibo[i] << " ";
    }
    delete[] arrFibo;

    std::cin.get();
    return 0; 
}