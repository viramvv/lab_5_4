cmake_minimum_required(VERSION 3.10)
project(lab_5_4)

set(CMAKE_CXX_STANDARD 17)

# 1. Підключення Google Test як локального підпроєкту
# Це єдиний спосіб, що працює, оскільки FetchContent/Git не працює у вашій системі.
# Працює, якщо папка 'googletest' знаходиться у корені проєкту.
add_subdirectory(googletest)

# 2. Створення бібліотеки для основної логіки
add_library(lab_05_4_lib STATIC lab_05_4.cpp lab_05_4.h)

# 3. Створення основного виконуваного файлу
add_executable(lab_05_4 main.cpp)
target_link_libraries(lab_05_4 lab_05_4_lib)

# 4. Створення виконуваного файлу для тестів
add_executable(UnitTest4 UnitTest4.cpp)

# 5. Підключення бібліотек Google Test
target_link_libraries(UnitTest4
        lab_05_4_lib
        gtest_main
        gmock
)