#include <iostream>
#include "complex.h"

int main()
{
    complex c1(9, 8);
    std::cout << c1 << std::endl;  // 正常输出 (9,8)
    
    complex c2(2, 3);
    c1 += c2;
    std::cout << c1 << std::endl;  // 输出 (11,11)
    
    complex c3 = c1 + c2;
    std::cout << c3 << std::endl;  // 输出 (13,14)
    
    complex c4 = c3 + 5;
    std::cout << c4 << std::endl;  // 输出 (18,14)
    
    complex c5 = 3 + c4;
    std::cout << c5 << std::endl;  // 输出 (21,14)
    
    return 0;
}