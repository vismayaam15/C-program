#include <stdio.h>
int findEquilibriumIndex(int arr[], int n)
 {
    long long totalSum = 0;
    for (int i = 0; i < n; i++) 
    {
        totalSum += arr[i];
    }
    long long leftSum = 0;
    for (int i = 0; i < n; i++)
     {
        long long rightSum = totalSum - leftSum - arr[i];
        if (leftSum == rightSum) 
        {
            return i; 
        }
        leftSum += arr[i];
    }
    return -1;
}
int main()
 {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0)
     {
        return 0;
    }
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    int index = findEquilibriumIndex(arr, n);
    if (index != -1) 
    {
        printf("Equilibrium index: %d\n", index);
    }
     else 
    {
        printf("No equilibrium index found (-1)\n");
    }
    return 0;
}