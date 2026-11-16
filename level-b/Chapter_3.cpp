#include <stdio.h>

void formatstuff()
{
	int i;
	float x;
	i = 40;
	x = 839.21f;
	printf("|%-10d|%10d|%-10.3d|\n",i,i,i);
	printf("|%-10.3f|%10.3e|%-10g|\n",x,x,x);
}




void bdayformat()
{
	int mm,dd,yyyy;
	printf("Enter your birthday: (mm/dd/yyyy) ");
	scanf("%d/%d/%d", &mm,&dd,&yyyy);
	printf("You entered: %.2d%.2d%.2d", yyyy,mm,dd);
}


void iteminfo() {
	int itemnum, mm, dd, yyyy;
	float price;
	printf("Enter unit number: ");
	scanf("%d", &itemnum);
	printf("Enter unit price: ");
	scanf("%f", &price);
	printf("Enter date of purchase: ");
	scanf("%d/%d/%d", &mm,&dd,&yyyy);
	printf("Item\tUnit\tPurchase\n\tPrice\tDate\n");
	printf("%d\t$%.2f\t%.2d/%.2d/%.2d", itemnum,price,mm,dd,yyyy);
}


void isbn()
{
	int gs1prefix, groupidentifier, publishercode, itemnumber, checkdigit;
	printf("Enter ISBN: ");
	scanf("%d-%d-%d-%d-%d", &gs1prefix, &groupidentifier, &publishercode, &itemnumber, &checkdigit);
	printf("\nGS1 Prefix: %d", gs1prefix);
	printf("\nGroup Identifier: %d", groupidentifier);
	printf("\nPublisher Code: %d", publishercode);
	printf("\nItem Number: %d", itemnumber);
	printf("\nCheck Digit: %d", checkdigit);
}


void phonenumber()
{
	int areacode,telephoneprefix,linenumber;
	printf("Enter your phone number: (xxx)-xxx-xxxx ");
	scanf("(%d)-%d-%d", &areacode, &telephoneprefix, &linenumber);
	printf("Your phone number is %d.%d.%d", areacode,telephoneprefix,linenumber);
}
