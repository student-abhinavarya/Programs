#include <stdio.h>

// Function for binary search
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            return mid;  // element found
        }
        else if (arr[mid] < key) {
            low = mid + 1;  // search in right half
        }
        else {
            high = mid - 1; // search in left half
        }
    }
    return -1;  // element not found
}

int main() {
    int arr[100], n, key, result;

    // Input size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input sorted array
    printf("Enter %d elements (in sorted order):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Call function
    result = binarySearch(arr, n, key);

    // Output result
    if (result != -1) {
        printf("Element found at position %d (index %d)\n", result + 1, result);
    } else {
        printf("Element not found\n");
    }

    return 0;
}