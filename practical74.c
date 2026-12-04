#include <stdio.h>
int main()
{
float a, b, result;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    switch(op)
    {
        case '+':
            result = a + b;
            printf("%.2f", result);
            break;
        case '-':
            result = a - b;
            printf("%.2f", result);
            break;
        case '*':
            result = a * b;
            printf("%.2f", result);
            break;
        case '/':
            result = a / b;
            printf("%.2f", result);
            break;
    }
    return 0;
}
