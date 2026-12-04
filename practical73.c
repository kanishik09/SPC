#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, i, start = 1, j;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 1)
        {
            for(j = start; j < start + i; j++)
            {
                printf("%d", j);
                if(j < start + i - 1)
                    printf(" ");
            }
        }
        else
        {
            for(j = start + i - 1; j >= start; j--)
            {
                printf("%d", j);
                if(j > start)
                    printf(" ");
            }
        }
        printf("\n");
        start = start + i;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
