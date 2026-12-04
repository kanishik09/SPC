#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int L, R, i, n, sum, digit, found = 0;
    scanf("%d %d", &L, &R);
    for(i = L; i <= R; i++)
    {
        n = i;
        while(n != 1 && n != 4)
        {
            sum = 0;
            while(n > 0)
            {
                digit = n % 10;
                sum += digit * digit;
                n /= 10;
            }
            n = sum;
        }
        if(n == 1)
        {
            printf("%d ", i);
            found = 1;
        }
    }
    if(found == 0)
        printf("-1");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
