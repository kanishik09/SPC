#include <stdio.h>
/* Include other headers as needed */
int main()
{
char str[201];
    int i = 0, start = 0, end;
    char temp;
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
        i++;
    for (i = 0; ; i++)
    {
        if (str[i] == ' ' || str[i] == '\0' || str[i] == '\n')
        {
            end = i - 1;
            while (start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;
                start++;
                end--;
            }
            start = i + 1;
        }
        if (str[i] == '\0' || str[i] == '\n')
            break;
    }
    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
        printf("%c", str[i]);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
