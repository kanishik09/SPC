#include <stdio.h>
int main()
{
char ch;
    scanf("%c",&ch);
    if(ch>='a' && ch<='z'){
        printf("lower");
    }else{
        printf("UPPER");
    }
    return 0;
}
