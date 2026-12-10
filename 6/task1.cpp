//В одномерном массиве, состоящем из N вещественных чисел, вычислить второй максимальный по модулю элемент.

#include <iostream>

#include <cmath>

using namespace std;

int main() {
    int capacity = 1;
    int size = 0;

    auto *array = new double[capacity]();

    bool stop = false;

    cout << "To finish entering type \"stop\"" << '\n';

    while (true) {
        if (size == capacity) {
            capacity *= 2;
            auto *new_array = new double[capacity]();

            for (int i = 0; i < size; i++) {
                new_array[i] = array[i];
            }
            delete [] array;
            array = new_array;
        }

        cout << "Enter " << size + 1 << " element of array: ";

        while (!(cin >> array[size]) or cin.peek() != '\n') {
            cin.clear();

            string word;
            cin >> word;

            if (word == "stop") {
                stop = true;
                break;
            }

            cout << "Enter " << size + 1 << " element of array again: ";
            cin.ignore(99999, '\n');
        }

        if (stop == true)
            break;

        size++;
    }

    if (size == 0) {
        cout << "Array is empty" << endl;
        delete[] array;
        return 0;
    } else if (size == 1) {
        cout << "Array contains one element: " << *array << endl;
        delete[] array;
        return 0;
    } else {
        cout << "Array:" << '\n';

        for (int i = 0; i < size; i++) {
            if (i == 0)
                cout << "| ";
            cout << array[i] << " | ";
        }

        for (int j = 0; j < size - 1; j++) {
            for (int i = 0; i < size - 1; i++) {
                if (abs(array[i]) > abs(array[i + 1])) {
                    swap(array[i], array[i + 1]);
                }
            }
        }

        cout << '\n' << "Array sorted by abs: " << '\n';

        for (int i = 0; i < size; i++) {
            if (i == 0)
                cout << "| ";
            cout << array[i] << " | ";
        }

        double max_abs = abs(array[size - 1]);
        bool found_second_max = false;

        for (int i = size - 2; i >= 0; i--) {
            if (abs(array[i]) < max_abs) {
                cout << '\n' << "Second max by abs: " << array[i] << endl;
                found_second_max = true;
                break;
            }
        }

        if (!found_second_max) {
            cout << '\n' << "All elements have the same absolute value" << endl;
        }
    }

    delete [] array;

    return 0;
}
