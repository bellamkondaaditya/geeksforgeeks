#include <stdlib.h>

int* leaders(int* arr, int n, int* returnSize) {
    int* temp = (int*)malloc(n * sizeof(int));
    int count = 0;

    int maxFromRight = arr[n - 1];
    temp[count++] = maxFromRight;

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] >= maxFromRight) {
            maxFromRight = arr[i];
            temp[count++] = arr[i];
        }
    }

    // Reverse the result to maintain order from left to right
    int* result = (int*)malloc(count * sizeof(int));
    for (int i = 0; i < count; i++) {
        result[i] = temp[count - i - 1];
    }

    free(temp);
    *returnSize = count;
    return result;
}

