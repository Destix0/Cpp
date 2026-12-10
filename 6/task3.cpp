//Отсортировать массив из N вещественных чисел в неубывающем порядке с помощью сортировки прямым обменом.

#include <iostream>

using namespace std;

int main() {
    int capacity = 1;
    int size = 0;

    auto *array = new double[capacity];

    bool stop = false;

    cout << "To finish entering type \"stop\"" << '\n';

    while (true) {
        if (size == capacity) {
            capacity *= 2;
            auto *new_array = new double[capacity];

            for (int i = 0; i < size; i++) {
                new_array[i] = array[i];
            }
            delete[] array;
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
            cin.ignore(9999, '\n');
        }

        if (stop == true) {
            break;
        }

        size++;
    }

    cout << '\n' << "Array: ";

    for (int i = 0; i < size; i++) {
        if (i == 0)
            cout << "| ";
        cout << array[i] << " | ";
    }

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                swap(array[j], array[j + 1]);
            }
        }
    }

    cout << '\n' << "Sorted array: ";

    for (int i = 0; i < size; i++) {
        if (i == 0)
            cout << "| ";
        cout << array[i] << " | ";
    }

    delete[] array;

    return 0;
}