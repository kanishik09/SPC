#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, original, reverse = 0, digit;
    scanf("%d", &n);
    original = n;
    while(n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if(original == reverse)
        printf("Equal");
    else
        printf("Not Equal");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
