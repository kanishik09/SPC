#include <stdio.h>
int main()
{
    int N, i, j;
    scanf("%d", &N);
    for(i = 1; i <= N; i++)
    {
        int num;
        if(i % 2 == 1)
            num = 1;   
        else
            num = 0;   
        for(j = 1; j <= i; j++)
        {
            printf("%d", num);
            num = 1 - num;
        }
        printf("\n");
    }
    return 0;
}
