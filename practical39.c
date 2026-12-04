#include <stdio.h>
/* Include other headers as needed */
int main()
{
int correctPin, enteredPin;
    int attempts = 0;
    scanf("%d",&correctPin);
    do {
        scanf("%d",&enteredPin);
        attempts++;
        if (enteredPin == correctPin) {
            printf("Access Granted in %d attempt(s)", attempts);
            break;
        }
    } while (attempts < 3);
    if (enteredPin!=correctPin) {
        printf("Card Blocked");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
