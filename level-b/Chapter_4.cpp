
#include <stdio.h>
void reversenumber(){
    int int1;
    printf("Enter a two digit number: ");
    scanf("%d", &int1);
    int reversed = (int1/10)+(10*(int1%10));
    printf("The two digit number reversed: %d", reversed);
}

void reversenumberthree(){
    int int1; 
    printf("Enter a three digit number: ");
    scanf("%d", &int1);
    int reversed = (int1/100) + (((int1-((int1/100)*100))/10)*10) + ((int1%10)*100);
    printf("The three digit number reversed: %d", reversed);
}

void reverse()
{
    int digit1, digit2, digit3;
    printf("Enter a three digit number: ");
    scanf("%1d%1d%1d", &digit1, &digit2, &digit3);
    printf("The three digit number reversed: %1d%1d%1d", digit3, digit2, digit1);
}

void octal(){
    int num;
    printf("Enter a number to turn into an octal: ");
    scanf("%d", &num);
    int digit5 = num%8;
    num /= 8;
    int digit4 = num%8;
    num /= 8;
    int digit3 = num%8;
    num /= 8;
    int digit2 = num%8;
    num /= 8;
    int digit1 = num%8;
    printf("The octal of your number: %d%d%d%d%d", digit1, digit2, digit3, digit4, digit5);
}

