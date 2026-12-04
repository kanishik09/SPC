include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, i, j, count;
    int a[100];
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n; i++)
    {
        int first = 1;
        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                first = 0;
                break;
            }
        }
        if(first)
        {
            count = 0;
            for(j = 0; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    count++;
                }
            }
            printf("%d %d\n", a[i], count);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
