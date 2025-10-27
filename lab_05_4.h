#ifndef LAB_5_4_H
#define LAB_5_4_H

#include <cmath>

const int START_I = 1;
const int END_I = 10;

// Оголошуємо функції
double get_term(int i);
double recurse_down_param(int current_i, double current_product);
double recurse_up_param(int current_i, double current_product);
double recurse_down_return(int current_i);
double recurse_up_return(int current_i);
double iterative_control();

#endif // LAB_5_4_H