//В одномерном массиве, состоящем из N вещественных чисел, вычислить произведение элементов массива, расположенных после последнего нулевого элемента.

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

    if (size == 0) {
        cout << "Array is empty" << endl;
        delete[] array;
        return 0;
    } else {
        cout << '\n' << "Array: ";

        bool found_zero = false;

        for (int i = 0; i < size; i++) {
            if (i == 0)
                cout << "| ";
            if (array[i] == 0) {
                found_zero = true;
            }
            cout << array[i] << " | ";
        }

        if (!found_zero) {
            cout << '\n' << "The array contains no zeros elements" << endl;
            delete[] array;
            return 0;
        } else if (array[size - 1] == 0) {
            cout << '\n' << "There are no elements after the last zero" << endl;
            delete[] array;
            return 0;
        } else {
            double product_elements = array[size - 1];

            for (int i = size - 1; i > 0; i--) {
                if (array[i - 1] != 0) {
                    product_elements *= array[i - 1];
                } else
                    break;
            }

            cout << '\n' << "Product elements after last zero: " << product_elements << endl;
        }
    }

    delete[] array;

    return 0;
}
