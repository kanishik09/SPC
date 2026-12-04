#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, i, j;
    int left, right, digit;
    scanf("%d", &n);
    for(i = 1; i <= 2 * n - 1; i++)
    {
        if(i <= n)
        {
            digit = i;
            left = n - i;
            right = n + i - 2;
        }
        else
        {
            digit = 2 * n - i;
            left = i - n;
            right = 3 * n - i - 2;
        }
        for(j = 0; j < 2 * n - 1; j++)
        {
            if(j == left || j == right)
                printf("%d", digit);
            else
                printf("0");
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
