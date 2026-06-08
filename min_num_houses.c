#include <stdio.h>

int minHouses(int r, int unit, int arr[], int n)
{
    if(arr == NULL)
        return -1;

    int foodNeeded = r * unit;
    int foodCollected = 0;

    for(int i = 0; i < n; i++)
    {
        foodCollected += arr[i];

        if(foodCollected >= foodNeeded)
            return i + 1;   // number of houses
    }

    return 0;   // not enough food
}

int main()
{
    int r = 7;
    int unit = 2;
    int n = 8;
    int arr[] = {2, 8, 3, 5, 7, 4, 1, 2};

    int result = minHouses(r, unit, arr, n);

    printf("Result :%d", result);

    return 0;
}