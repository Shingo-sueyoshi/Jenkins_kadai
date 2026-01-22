#include <iostream>
#include "plu_min.h"
#include "mul_div.h"

int main() {
    std::cout << "3 + 2 = " << add(3, 2) << std::endl;
    std::cout << "3 - 2 = " << sub(3, 2) << std::endl;
    std::cout << "3 * 2 = " << mul(3, 2) << std::endl;
    std::cout << "3 / 2 = " << divi(3, 2) << std::endl;
    return 0;
}
