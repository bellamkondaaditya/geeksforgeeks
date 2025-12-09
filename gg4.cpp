int maxSubarraySum(int arr[], int n) {
    int maxSoFar = arr[0];   // stores the maximum sum found so far
    int maxEndingHere = arr[0]; // stores maximum sum ending at current position

    for (int i = 1; i < n; i++) {
        // Either extend the current subarray or start new at arr[i]
        if (maxEndingHere + arr[i] > arr[i])
            maxEndingHere += arr[i];
        else
            maxEndingHere = arr[i];

        // Update overall maximum
        if (maxEndingHere > maxSoFar)
            maxSoFar = maxEndingHere;
    }

    return maxSoFar;
}

