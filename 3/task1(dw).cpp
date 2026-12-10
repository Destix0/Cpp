//Начав тренировки, лыжник в первый день пробежал L км. Каждый следующий день он увеличивал длину
//пробега на p % от пробега предыдущего дня. Определить, в какой день суммарный пробег за все дни
//превысит D км. Получить ответ для L = 10 км, p = 10%, D = 100 км.

#include <iostream>

using namespace std;

int main() {
    double distance, last_distance, percentage;

    cout << "Enter distance on first day (km): ";
    if (!(cin >> distance) or distance <= 0) {
        cout << "Invalid value" << endl;
        return 1;
    }

    cin.ignore(10000, '\n');

    cout << "Enter %: ";
    if (!(cin >> percentage) or percentage <= 0) {
        cout << "Invalid value" << endl;
        return 1;
    }

    cin.ignore(10000, '\n');

    cout << "Enter distance on last day (km): ";
    if (!(cin >> last_distance) or last_distance <= 0) {
        cout << "Invalid value" << endl;
        return 1;
    }

    if (distance > last_distance) {
        cout << "Answer: " << "1";
        return 0;
    }

    double total_distance = 0;
    int day = 1;

    if (total_distance <= last_distance) {
        do {
            day++;
            distance += distance * percentage / 100;
            total_distance += distance;
        } while (total_distance <= last_distance);
    }

    cout << "Answer: " << day << endl;

    return 0;
}

