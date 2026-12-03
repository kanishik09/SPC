//Write a program using macros and 
//preprocessor directives. Use #define to create 
//constants and include stdio.h. Demonstrate 
//the effect of comments in your code. 

#include <stdio.h>
#define PI 3.14
#define MAX 100
#define SQR(x) ((x) * (x))

int main(){
    float r = 5;
    printf("Area of circle = %.2f\n", PI * r * r);
    printf("MAX = %d\n", MAX);
    printf("Square of 4 = %d\n", SQR(4));
    return 0;
}
