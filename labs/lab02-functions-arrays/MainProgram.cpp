#include "functions.hpp"
#include <stdexcept>

int sumArray(const int arr[], int n) {
    int sum {};

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum;
}

int findMax(const int arr[], int n) {
    int maxVal = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }

    return maxVal;
}

void reverseArray(int arr[], int n) {
    int left_pointer {0};
    int right_pointer {n - 1};

    while (right_pointer > left_pointer) {
        int temporary = arr[left_pointer];

        arr[left_pointer] = arr[right_pointer];
        arr[right_pointer] = temporary;

        right_pointer--;
        left_pointer++;
    }
}

bool isSorted(const int arr[], int n) {
    int pointer {};

    while (pointer + 1 <= n - 1) {
        if (arr[pointer] <= arr[pointer + 1]) {
            pointer++;
            continue;
        } else {
            return false;
        }
    }

    return true;
}

int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray(arr, n);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] * n > sum) {
            count++;
        }
    }

    return count;
}
