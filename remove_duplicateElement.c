#include <stdio.h>

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Unique elements are:\n");

    for(i = 0; i < n - 1; i++) {
        if(arr[i] != arr[i + 1]) {
            printf("%d ", arr[i]);
        }
    }

    // print last element
    printf("%d", arr[n - 1]);

    return 0;
}