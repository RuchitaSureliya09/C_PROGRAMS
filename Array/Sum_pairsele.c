// Given an array of N integers, and an integer K, find the number of pairs of elements in the
// array whose sum is equal to K.
// e.g. Input: N = 4, K = 6
// arr[] = {1, 5, 7, 1}
// Output: 2
// Explana􀆟on:
// arr[0] + arr[1] = 1 + 5 = 6
// and arr[1] + arr[3] = 5 + 1 = 6.

#include <stdio.h>
void main()
{
    int n;
    printf("Enter number of elements : ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elemetns : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int k, count = 0;
    printf("Enter value of sum : ");
    scanf("%d", &k);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] + a[j] == k)
            {
                count++;
            }
        }
    }

    printf("Number of pairs : %d", count);
}