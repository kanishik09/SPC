#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int cp, sp;
    scanf("%d", &cp);
    scanf("%d", &sp);
    if(sp > cp)
    {
        printf("Profit\n");
        printf("%d", sp - cp);
    }
    else if(cp > sp)
    {
        printf("Loss\n");
        printf("%d", cp - sp);
    }
    else
    {
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
