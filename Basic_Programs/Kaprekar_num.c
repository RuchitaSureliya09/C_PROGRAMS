// WAP to find weather given number is Kaprekar or not.
// A Kaprekar number is a non-negative integer that, when squared, can be split into two parts
// whose sum equals the original number.
// For E.g. 45 is a Kaprekar number because 45 squared (2025) can be split into 20 and 25, and 20 +
// 25 = 45.

#include <stdio.h>

void main()
{
    int n;
    printf("Enter any number : ");
    scanf("%d", &n);

    int sqr = n * n;
    int temp = n;
    int count = 0, i = 1;

    while (temp != 0)
    {
        count++;
        temp /= 10;
    }

    int rem = 0, place = 1;
    while (i <= count)
    {
        rem = (sqr % 10) * place + rem;
        place *= 10;
        sqr /= 10;
        i++;
    }

    int sum = rem + sqr;

    if (sum == n && rem > 0)
        printf("Given number is Kaprekar");
    else
        printf("Given number is Kaprekar");
}