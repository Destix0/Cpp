if (size == capacity) {
    capacity *= 2;
    double *new_array = new double[capacity];

    for (int i = 0; i < size; i++) {
        new_array[i] = array[i];
    }
    delete [] array;
    array = new_array;
}

array[size] = n;
size ++;
    }