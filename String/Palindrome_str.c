#include <stdio.h>
void main()
{
    char str[50];
    printf("Enter String : ");
    gets(str);

    int len = 0;
    while (str[len] != '\0')
        len++;

    int l = 0, r = len - 1, ispal = 1;
    while (l < r)
    {
        if (str[l++] != str[r--])
        {
            ispal = 0;
            break;
        }
    }

    printf("%s", ispal ? "Palindrome String" : "Not Palindrome String");
}