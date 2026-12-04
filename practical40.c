#include <stdio.h>
/* Include other headers as needed */
int main()
{int a, b, temp;
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("%d\n%d", a, b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
