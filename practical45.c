#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, num, sum = 0, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        sum += num;
    }
    printf("%d", sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
