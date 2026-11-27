#include <stdio.h>

int countOccurrences(int arr[], int n, int target) {

    int count = 0;

    for (int i = 0; i < n; i++) {

        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int main() {

    int arr[] = {1, 1, 2, 2, 2, 2};
    int n = 6;
    int target = 2;

    int result = countOccurrences(arr, n, target);

    printf("Number of occurrences: %d", result);

    return 0;
}
