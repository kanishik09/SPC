#include <stdio.h>
/* Include other headers as needed */
int main()
{
char ch;
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z')
    {
        printf("UPPER CASE");
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        printf("lower case");
    }
    else if(ch >= '0' && ch <= '9')
    {
        printf("Digit");
    }
    else
    {
        printf("Special character");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
