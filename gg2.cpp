int missingNum(int *arr, int size) {
    int n = size + 1;
    int xor_all = 0;
    int xor_arr = 0;

    for (int i = 1; i <= n; i++) {
        xor_all ^= i;
    }

    for (int i = 0; i < size; i++) {
        xor_arr ^= arr[i];
    }

    return xor_all ^ xor_arr;
}

