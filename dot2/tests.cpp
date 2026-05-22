#include <cassert>
#include <iostream>
#include "functions.h"

using namespace std;

void run_tests() {


    cout << "=========ТЕСТЫ=========\n";

    // =========================
    // ТЕСТЫ check_grade
    // =========================

    assert(check_grade(100) == "Отлично");
    assert(check_grade(85) == "Отлично");

    assert(check_grade(84) == "Хорошо");
    assert(check_grade(75) == "Хорошо");

    assert(check_grade(74) == "Удовлетворительно");
    assert(check_grade(60) == "Удовлетворительно");

    assert(check_grade(59) == "Неудовлетворительно");
    assert(check_grade(0) == "Неудовлетворительно");

    assert(check_grade(-1) == "Некорректный балл");
    assert(check_grade(101) == "Некорректный балл");

    cout << "check_grade() OK\n";


    // =========================
    // ТЕСТЫ number_of_segment
    // =========================

    assert(number_of_segment(0) == 0);
    assert(number_of_segment(9) == 0);

    assert(number_of_segment(10) == 1);

    assert(number_of_segment(45) == 4);

    assert(number_of_segment(99) == 9);
    assert(number_of_segment(100) == 9);

    cout << "number_of_segment() OK\n";


    // =========================
    // ПРОВЕРКА ИСКЛЮЧЕНИЯ
    // =========================

    try {

        number_of_segment(101);

        // если исключения нет — тест провален
        assert(false);
    }
    catch (runtime_error&) {

        // исключение успешно поймано
        assert(true);
    }

    cout << "Исключения OK\n";


    // =========================
    // ТЕСТЫ swap_string
    // =========================

    assert(swap_string("cats dog") ==
        "dog cats ");

    assert(swap_string("home car trees") ==
        "home trees car ");

    assert(swap_string("a ab abc") ==
        "abc ab a ");

    cout << "swap_string() OK\n";


    cout << "\nВСЕ ТЕСТЫ УСПЕШНО ПРОЙДЕНЫ!\n";
}