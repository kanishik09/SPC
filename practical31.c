/*How do you like the content?

Your feedback is very essential for us to keep improving our content

enter issue

submit
Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

A single line of text.
Output Format

Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints
1 ≤ length of line ≤ 200
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
 char str[201];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    int i = 0;
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;   // convert to lowercase
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            consonants++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digits++;
        }
        else if (ch == ' ')
        {
            spaces++;
        }
        i++;
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
