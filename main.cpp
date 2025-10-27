#include "lab_05_4.h"
#include <iostream>
#include <iomanip>

int main()
{
    std::cout << std::fixed << std::setprecision(10);
    std::cout << "--- Обчислення добутку Prod (i=1 to 10) ---" << std::endl;

    std::cout << "1. Спуск (10->1, Параметр): " << recurse_down_param(END_I, 1.0) << std::endl;
    std::cout << "2. Спуск (1->10, Параметр): " << recurse_up_param(START_I, 1.0) << std::endl;
    std::cout << "3. Підйом (10->1, Повернення): " << recurse_down_return(END_I) << std::endl;
    std::cout << "4. Підйом (1->10, Повернення): " << recurse_up_return(START_I) << std::endl;
    std::cout << "5. Ітеративний метод (Контроль): " << iterative_control() << std::endl;

    return 0;
}