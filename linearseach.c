#include <stdio.h>

// Function for linear search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;  // return index if element found
        }
    }
    return -1;  // return -1 if element not found
}

int main() {
    int arr[100], n, key, result;

    // Input size of array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Call function
    result = linearSearch(arr, n, key);

    // Output result
    if (result != -1) {
        printf("Element found at position %d (index %d)\n", result + 1, result);
    } else {
        printf("Element not found\n");
    }

    return 0;
}