// Given 2 sorted arrays a[] and b[], each of size n, the task is to find the median of the array
// obtained after merging a[] and b[].
// Input: a[] = [1, 12, 15, 26, 38], b[] = [2, 13, 17, 30, 45]
// Output: 16

#include <stdio.h>
void main()
{
    int n1, n2;

    printf("Enter number of element for array a : ");
    scanf("%d", &n1);
    printf("Enter number of element for array b : ");
    scanf("%d", &n2);

    int a[n1], b[n2];

    printf("Element of array a : \n");
    for (int i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Element of array b : \n");
    for (int i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    int merge[n1 + n2];

    for (int i = 0; i < n1; i++)
        merge[i] = a[i];

    for (int i = 0; i < n2; i++)
        merge[n1 + i] = b[i];

    int len = sizeof(merge) / sizeof(merge[0]);

    for (int i = 0; i < len - 1; i++)
    {
        int min = i;

        for (int j = i + 1; j < len; j++)
        {
            if (merge[j] < merge[min])
                min = j;
        }

        int temp = merge[i];
        merge[i] = merge[min];
        merge[min] = temp;
    }

    printf("\nAfter Merging :\n");
    for (int i = 0; i < len; i++)
        printf("%d  ", merge[i]);

    float M;

    if (len % 2 == 0)
    {
        int ind1 = merge[(len / 2) - 1];
        int ind2 = merge[len / 2];

        M = (ind1 + ind2) / 2.0;
    }
    else
        M = merge[(len - 1) / 2];

    printf("\n\nMedian of merging array : %.1f", M);
}