#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    int j=0;
    for (int i=1;i<n;i++) {
        if (a[i] != a[j]) {
            j++;
            a[j] = a[i];
        }
    }
    printf("%d\n",j + 1);
    for (int i = 0;i <= j;i++) {
        printf("%d",a[i]);
        if (i < j)
            printf(" ");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
