#include <iostream>
#include <windows.h>
#include "functions.h"
#include <cstdlib>


using namespace std;

void run_tests();

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    system("chcp 65001 > nul");

    // =========================
    // ЗАПУСК ТЕСТОВ
    // =========================

    run_tests();


    // =========================
    // ОСНОВНАЯ ПРОГРАММА
    // =========================

    int students[100] = { 78, 92, 67, 45, 81, 55, 73, 88, 34,
        99, 61, 70, 84, 58, 90, 76, 63, 27, 49,
        100, 82, 74, 65, 91, 53, 68, 79, 87, 40, 95, 72, 66,
        59, 83, 77, 69, 31, 47, 88, 93, 54, 62,
        71, 85, 96, 38, 44, 57, 64, 80, 73, 92, 67, 48, 89,
        60, 75, 82, 51, 97, 41, 56, 68, 79, 84,
        90, 33, 46, 58, 72, 86, 94, 61, 77, 69, 52, 39, 43,
        81, 98, 55, 63, 74, 88, 91, 66, 70, 83,
        49, 95, 59, 71, 78, 87, 42, 64, 76, 85, 93, 100 };

    int SIZE = sizeof(students) / sizeof(students[0]);

    print_all_grade(students, SIZE);

    percentage_all_students(students, SIZE);

    cout << "\n";

    cout << swap_string("cats dog pencil");

    return 0;
}