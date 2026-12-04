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
