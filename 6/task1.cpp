//В одномерном массиве, состоящем из N вещественных чисел, вычислить второй максимальный по модулю элемент.

#include <iostream>

#include <cmath>

using namespace std;

int main() {
    int capacity = 1;
    int size = 0;

    auto array = new double[capacity]();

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

        while (!(cin >> array[size]) or cin.get() != '\n') {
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
    }

    if (size == 1) {
        cout << "Array contains one element: " << *array << endl;
        delete[] array;
        return 0;
    }

    cout << "Array:" << '\n';

    for (int i = 0; i < size; i++) {
        if (i == 0)
            cout << "| ";
        cout << array[i] << " | ";
    }

    double max = 0;
    int counter_equal = 1;

    for (int i = 0; i < size; i++) {
        if (abs(array[i]) > abs(array[i + 1]))
            max = array[i];
        if (abs(array[i]) == abs(array[i + 1]) and i < size - 1)
            counter_equal++;
    }

    if (counter_equal == size) {
        cout << '\n' << "All elements of the array are equal" << endl;
        delete[] array;
        return 0;
    }

    double second_max = 0;

    for (int i = 0; i < size; i++) {
        if (abs(array[i]) < abs(max) and abs(array[i]) > abs(second_max)) {
            second_max = array[i];
        }
    }

    cout << '\n' << "Second max: " << second_max << endl;

    delete [] array;

    return 0;
}
