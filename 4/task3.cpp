//Найти наибольшее простое число в диапазоне от 1 до n.

#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Enter natural number > 1: ";

    if (!(cin >> n) or n < 2) {
        cout << "Invalid input" << endl;
        return 1;
    }

    for (int i = n; i >= 2; i--) {
        int count_divisors = 0;

        for (int divisor = 2; divisor < i; divisor++){
            if (i % divisor == 0)
                count_divisors++;
        }

        if (count_divisors > 1) {
            continue;
        }

        cout << "Maximum perm number = " << i << endl;
        break;
    }

    return 0;
}
