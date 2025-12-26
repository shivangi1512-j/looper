#include <stdio.h>

int main()
{

    char i = 'a';

    do
    {
        printf("%c ", i);
        i = i + 4;
    } while (i <= 'z');

    int numbers, count = 0;

    printf("\nEnter any number: ");

    
    scanf("%d", &numbers);

    if (numbers == 0)
    {
        count = 1; 
    }
    else
    {
        while (numbers != 0)
        {
            count++;
            numbers = numbers / 10;
        }
    }

    printf("Total number of digits = %d\n", count);

    int num, first, last;
    printf("\nEnter any number :");
    scanf("%d", &num);

    last = num % 10;

    while (num >= 10)
    {
        num = num / 10;
    }
    first = num;

    printf("Sum of first and last digit :%d", first + last);
}