//С клавиатуры вводится строка символов, представляющая собой предложение со знаками препинания (точка, запятая, восклицательный знак),
//а также натуральное число k. Вывести на экран все слова данного предложения, содержащие ровно k согласных букв.

#include <iostream>
#include <string.h>

using namespace std;

int main() {
    int capacity = 0;

    cout << "Enter the maximum number of characters per string: ";
    if (!(cin >> capacity) or cin.get() != '\n' or capacity < 0) {
        cout << '\n' << "Invalid input." << '\n';
        return 1;
    }

    auto *str = new char[capacity + 1];

    cout << "Enter the string: ";
    cin.get(str,capacity + 1);
    cin.ignore(999999, '\n');

    


    cout << str << '\n';

    delete[] str;
    return 0;
}
