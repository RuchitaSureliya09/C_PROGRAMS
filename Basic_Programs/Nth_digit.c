// Given an integer n, return the nth digit of the infinite integer sequence [1, 2, 3, 4, 5, 6, 7, 8, 9, 10,11, ...]
// Input: n = 11
// Output: 0
// Explana􀆟on: The 11th digit of the sequence 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, ... is a 0, which is part of the number 10.

#include <stdio.h>

int nthdigit(int n)
{
    int num = 1;

    while (1)
    {
        int temp = num, digits = 0;
        while (temp > 0)
        {
            digits++;
            temp /= 10;
        }

        if (n <= digits)
        {
            int r = digits - n;
            while (r--)
                num /= 10;

            return num % 10;
        }
        n -= digits;
        num++;
    }
}

void main()
{
    int n;
    printf("Enter any number : ");
    scanf("%d", &n);
    
    printf("Output: %d\n", nthdigit(n));
}
