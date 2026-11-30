#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[101];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\n")] = '\0';

        if (is_palindrome(str))
        {
            printf("OK\n");
        }
        else
        {
            printf("NG\n");
        }
    }

    return 0;
}

int is_palindrome(char str[])
{
    char filtered[101];
    int i, j = 0;

    /* 英数字以外を除去し、小文字に統一 */
    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            filtered[j++] = tolower((unsigned char)str[i]);
        }
    }
    filtered[j] = '\0';

    int left = 0;
    int right = j - 1;

    while (left < right)
    {
        if (filtered[left] != filtered[right])
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}
