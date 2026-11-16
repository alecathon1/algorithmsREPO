
#include <stdio.h>
#include "Level_B.h"

void largest(){
    float largest = 0, prev=1;
    while(prev > 0){
        printf("Enter a number: ");
        scanf("%f", &prev); 
        if(prev>largest){
            largest = prev;
        }
    }
    printf("The largest number was %.2f", largest);
    
}

void gcf(){
    int num1, num2; 
    printf("Enter two numbers for their GCF: ");
    scanf("%d %d", &num1,&num2);
    while(num2 > 0){
        int temp = num1%num2;
        num1 = num2;
        num2 = temp;
    }
    printf("GCF: %d", num1);
}


void simplify(){
    int numerator, denominator, gcf;
    printf("Enter a fraction: ");
    scanf("%d/%d", &numerator, &denominator);
    for(int i = 2; i <= denominator; i++){
        if((numerator%i == 0)&&(denominator%i==0)){
            gcf = i;
        }
    }
    if (gcf == 1){
        printf("Your fraction is already at its simplest form!");
    }
    numerator/=gcf;
    denominator/=gcf;
    printf("Your simplified fraction is %d/%d", numerator, denominator);
}

void evensquares(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <=n; j++){
            if((j%2 == 0)&&(j*j == i)){
                printf("%d\n", i);
            }
        }
    }
}


void eappro(){
    int n;
    printf("Enter a number to follow e=1+...+1/n!: ");
    scanf("%d", &n);
    float sum=1;
    int factsum = 1;
    for(int i = 1; i <= n; i++){
        sum += 1.0/(i*factsum);
        factsum *= i;
    }
    
    printf("Your approximation is %f", sum);

}

void rectanglearea(){
    int x, y;
    printf("Enter length and width of rectangle: ");
    scanf("%d %d", &x, &y);
    printf("Area of a %d by %d rectangle is %d", x,y,x*y);
}

void decimalplaces(){
    double x;
    int count = 0;
    printf("Enter a float: ");
    scanf("%lf", &x);
    x -= int(x);
    while (x != 0.0){
        x *= 10;
        count++;
        x -= int(x);
        printf("%d %f", count, x);
    }
    printf("Your float has %d decimal places", count);
}


void baseconvert(){
    int decimal;
    printf("Enter your decimal to convert: ");
    scanf("%d", &decimal);
    printf("Binary: %b\nOctal: %o\nHex: %x", decimal, decimal, decimal);
}


//Supplemental exercises 


void timestable()
{
    int num;
    printf("Input up to the table number: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        printf("\n%2d ", i);
        for(int j=2; j <= num; j++){
            printf("%2d ", j*i);
        }
    }
    
}


_ull_ fib(_ull_ n){
    _ull_ memo[1000] = {0};
    if (memo[n]!= 0){
        return memo[n];
    }
    if (n<=1){
        memo[n]=1;
        return 1;
    }
    if(n==2){
        return 2;
    }
    _ull_ x = fib(n-1)+fib(n-2);
    memo[n] = x;
   
    return x;
}
void fibonaccisequence(){
    int n;
    printf("Enter number of terms to display: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        printf("%lld ", fib(i));
    }
}


void tristars(){
    int num;
    printf("Enter number of lines to display: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
}


void trinumsincreaseperline(){
    int num;
    printf("Enter number of lines to display: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            printf("%2d ", j);
        }
        printf("\n");
    }
}


void trinumssame(){
    int num;
    printf("Enter number of lines to display: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            printf("%2d ", i);
        }
        printf("\n");
    }
}


void trinumsincrease(){
    int num;
    printf("Enter number of lines to display: ");
    scanf("%d", &num);
    int counter = 1;
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            printf("%2d ", counter);
            counter ++;
        }
        printf("\n");
    }
}


void onesseries(){
    int num;
    printf("Enter number of terms: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        printf("%d", i);
    }

}


int getnumfunc(){
    int num=0;
    char ch;
    int counter = 1;
    while(1){
        ch = getchar();
        if((ch <= '9')&&(ch >= '0')){
            num = num + (ch - '0')*counter;
        }
        else{
            break;
        }
        counter *= 10;
    }
    return num;
}

void reversenumber2(){
    printf("num: %d", getnumfunc());
    
}



bool palindrometest(){
    int reversed=0;
    int num = 0;
    char ch;
    int counter = 1;
    while(1){
        ch = getchar();
        if((ch <= '9')&&(ch >= '0')){
            num = num*10 + (ch - '0');
            reversed = reversed + (ch - '0')*counter;
        }
        else{
            break;
        }
        counter *= 10;
    }
    return (reversed == num);
}

void palindrometesting(){
    printf("Enter a number: ");
    if(palindrometest()){
        printf("Your number is a palindrome");
    }
    else{
        printf("Your number is not a palindrome");
    }
    
}



void divisiblexyz(){
    int x,y,z;
    printf("Enter numbers to find numbers between x and y that are divisible by z: ");
    scanf("%d %d %d", &x,&y,&z);
    int counter = 0;
    for(int i = x; i < y; i++){
        if(i%z == 0){
            printf("%d ", i);
            counter += i;
        }
    }
    printf("\nTotal: %d", counter);
}


void triwithonesorzeros(){
    int num;
    int onesorzeros = 0;
    printf("Enter number of lines to display: ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            printf("%d", onesorzeros = !onesorzeros);
            
        }
        printf("\n");
    }
}


void harmonicseries(){
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    float sum=0;
    for(int i = 1; i <= n; i++){
        sum += 1.0/i;
    }
    
    printf("Your approximation is %f", sum);
    
}
