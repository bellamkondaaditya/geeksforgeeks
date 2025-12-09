#include <stdio.h>

int subarraySum(int* arr, int n, int target, int* res) {
    int left = 0, right = 0;
    int sum = 0;

    for (right = 0; right < n; right++) {
        sum += arr[right];

        // Shrink the window from the left if sum > target
        while (sum > target && left <= right) {
            sum -= arr[left];
            left++;
        }

        // Check if we found the subarray
        if (sum == target) {
            res[0] = left + 1;  // 1-based index
            res[1] = right + 1; // 1-based index
            return 1;           // subarray found
        }
    }

    // No subarray found
    res[0] = -1;
    return 0;
}

