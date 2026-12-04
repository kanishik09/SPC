#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,marks,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&marks);
            if(marks>=50){
                count++;
            }
    }
     printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
