#include "lab_05_4.h"
#include <iostream>
#include <cmath>

// Формула: (i + 1/i^2) / sqrt(1 + e^(1/i))
double get_term(int i)
{
    double numerator = (double)i + 1.0 / std::pow(i, 2.0);
    double exponent = 1.0 / i;
    double denominator = std::sqrt(1.0 + std::exp(exponent));

    return numerator / denominator;
}

// 1. Рекурсивний Спуск | Параметр спадає (i: 10->1)
double recurse_down_param(int current_i, double current_product)
{
    if (current_i < START_I) return current_product;
    return recurse_down_param(current_i - 1, current_product * get_term(current_i));
}

// 2. Рекурсивний Спуск | Параметр зростає (i: 1->10)
double recurse_up_param(int current_i, double current_product)
{
    if (current_i > END_I) return current_product;
    return recurse_up_param(current_i + 1, current_product * get_term(current_i));
}

// 3. Рекурсивний Підйом | Повернення спадає (i: 10->1)
double recurse_down_return(int current_i)
{
    if (current_i < START_I) return 1.0;
    return get_term(current_i) * recurse_down_return(current_i - 1);
}

// 4. Рекурсивний Підйом | Повернення зростає (i: 1->10)
double recurse_up_return(int current_i)
{
    if (current_i > END_I) return 1.0;
    return get_term(current_i) * recurse_up_return(current_i + 1);
}

// 5. Ітераційний спосіб (для контролю)
double iterative_control()
{
    double product = 1.0;
    for (int i = START_I; i <= END_I; ++i)
    {
        product *= get_term(i);
    }
    return product;
}