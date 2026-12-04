#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int t, n, sum, digit;
    scanf("%d", &t);
    while(t--)
    {
        scanf("%d", &n);
        sum = 0;
        while(n > 0)
        {
            digit = n % 10;
            sum += digit;
            n /= 10;
        }
        printf("%d\n", sum);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
