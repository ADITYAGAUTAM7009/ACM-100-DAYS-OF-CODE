#include <stdio.h>

int* findUnion(int arr1[], int arr2[], int n, int m, int* size) {
    static int result[2000];

    int i = 0, j = 0, k = 0;

    while (i < n && j < m) {

        int value;

        if (arr1[i] < arr2[j]) {
            value = arr1[i++];
        }
        else if (arr1[i] > arr2[j]) {
            value = arr2[j++];
        }
        else {
            value = arr1[i];
            i++;
            j++;
        }

        if (k == 0 || result[k - 1] != value) {
            result[k++] = value;
        }
    }

    // Remaining elements of arr1
    while (i < n) {
        if (k == 0 || result[k - 1] != arr1[i]) {
            result[k++] = arr1[i];
        }
        i++;
    }

    // Remaining elements of arr2
    while (j < m) {
        if (k == 0 || result[k - 1] != arr2[j]) {
            result[k++] = arr2[j];
        }
        j++;
    }

    *size = k;
    return result;
}
