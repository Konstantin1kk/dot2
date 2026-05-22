#include <iostream>
#include <string>
#include "functions.h"
#include <stdexcept>
using namespace std;

//                                                  ЗАДАНИЕ 1
string check_grade(int points) {
    if (85 <= points && points <= 100) return "Отлично";
    else if (75 <= points && points < 85) return "Хорошо";
    else if (60 <= points && points < 75) return "Удовлетворительно";
    else if (0 <= points && points < 60) return "Неудовлетворительно";
    return "Некорректный балл";
}

void print_all_grade(int students[], int size_students) {
    cout << "=========ОЦЕНКИ=========\n";
    for (int i = 0; i < size_students; i++) {
        cout << i + 1 << "-й студент имеет оценку: " << check_grade(students[i]) << "\n";
    }
}

int number_of_segment(int points) {
    if (points == 100) {
        return 9;
    }
    else if (points < 0 || points > 100)
        throw runtime_error("Некорректный балл");
    return points / 10;
}

// сколько студентов попало в каждый сегмент
void percentage_all_students(int students[], int size_students) {
    try {
        cout << "=========ПРОЦЕНТНОЕ СООТНОШЕНИЕ СТУДЕНТОВ В КАЖДОМ СЕГМЕНТЕ=========\n";
        int segments_all_students[10] = { 0 };

        // подсчёт количества студентов в каждом сегменте 
        for (int i = 0; i < size_students; i++) {
            segments_all_students[number_of_segment(students[i])] += 1;
        }

        // подсчёт процентов студентов в каждом сегменте
        for (int i = 0; i < 10; i++) {
            double percent = ((double)segments_all_students[i] / size_students) * 100;

            if (i != 9)
                cout << i * 10 << "-" << i * 10 + 9 << ": ";
            else
                cout << "90-100: ";

            cout << percent << "%\n";
        }
    }
    catch (const runtime_error& e) {
        cerr << "Caught error: " << e.what() << endl;
    }
}


//                                                       ЗАДАНИЕ 2

string swap_string(string text) {
    // cout << "=========ЗАМЕНА СЛОВ=========" << "\n";
    string shortest = "", longest = "", current = "";
    string words[100];
    int count = 0;

    // разбиваем строку
    for (int i = 0; i <= text.length(); i++) {
        if (i < text.length() && text[i] != ' ') {
            current += text[i];
        }
        else {
            if (current != "") {
                words[count++] = current;

                if (shortest == "" || current.length() < shortest.length())
                    shortest = current;

                if (current.length() > longest.length())
                    longest = current;

                current = "";
            }
        }
    }

    // меняем местами
    string result = "";
    for (int i = 0; i < count; i++) {
        if (words[i] == shortest)
            result += longest;
        else if (words[i] == longest)
            result += shortest;
        else
            result += words[i];

        result += " ";
    }

    return result;
}