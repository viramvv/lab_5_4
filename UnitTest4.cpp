#include "gtest/gtest.h"
#include "lab_05_4.h"
#include <cmath>

const double SAFE_TOLERANCE = 1e-7;

// Тест: Перевірка збігу всіх 4 рекурсивних методів з ітераційним
TEST(RecursiveProductTest, AllMethodsMatchIterativeControl)
{
    double expected_result = iterative_control();

    // 1. Recurse Down Param (10->1, Параметр)
    double res1 = recurse_down_param(END_I, 1.0);
    ASSERT_NEAR(expected_result, res1, SAFE_TOLERANCE) << "Recurse Down Param failed.";

    // 2. Recurse Up Param (1->10, Параметр)
    double res2 = recurse_up_param(START_I, 1.0);
    ASSERT_NEAR(expected_result, res2, SAFE_TOLERANCE) << "Recurse Up Param failed.";

    // 3. Recurse Down Return (10->1, Повернення)
    double res3 = recurse_down_return(END_I);
    ASSERT_NEAR(expected_result, res3, SAFE_TOLERANCE) << "Recurse Down Return failed.";

    // 4. Recurse Up Return (1->10, Повернення)
    double res4 = recurse_up_return(START_I);
    ASSERT_NEAR(expected_result, res4, SAFE_TOLERANCE) << "Recurse Up Return failed.";
}