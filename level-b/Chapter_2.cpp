#include <stdio.h>

void bills()
{
	int total, twenties, tens, fives, ones;
	printf("Enter total: ");
	scanf("%d", &total);
	int temp = total;
	twenties = (total)/20;
	temp-=20*twenties;
	tens = (temp)/10;
	temp-=10*tens;
	fives = (temp)/10;
	temp-=5*fives;
	ones = temp;
	printf("\n20 dollar bills: %d", twenties);
	printf("\n10 dollar bills: %d", tens);
	printf("\n5 dollar bills: %d", fives);
	printf("\n1 dollar bills: %d", ones);

}

void tax()
{
	int price;
	printf("Enter price: $");
	scanf("%d", &price);
	double y = price * 1.05;
	printf("Total with 5 percent tax: $%0.2f", y);

}



void loanbalance()
{
	float amountloan, monthlypayment, interestrate;
	printf("Enter loan amount: ");
	scanf("%f", &amountloan);
	printf("Enter interest rate: ");
	scanf("%f", &interestrate);
	printf("Enter monthly payment: ");
	scanf("%f", &monthlypayment);
	float monthone, monthtwo, monththree;
	interestrate = ((interestrate/100)/12)+1;
	monthone = (interestrate*amountloan)-monthlypayment;
	monthtwo = (interestrate*monthone)-monthlypayment;
	monththree = (interestrate*monthtwo)-monthlypayment;
	printf("\nBalance after first payment: %0.2f", monthone);
	printf("\nBalance after second payment: %0.2f", monthtwo);
	printf("\nBalance after third payment: %0.2f", monththree);
}

