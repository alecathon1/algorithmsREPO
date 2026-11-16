#include <stdio.h>
#include <cctype>
using namespace std;
int scrabble() {
	int total = 0;
	int scores[26]= {1,2,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
	char ch;
	while(1) {
		ch = getchar();
		if(!(  ((ch >= 'A') && (ch <= 'Z')) ||
		        ((ch >= 'a') && (ch <= 'z'))
		    ) ) {
			break;
		}
		ch = tolower(ch);
		total+=scores[ch- 'a'];
	}
	return total;
}


void scrabblescore() {
	printf("Score: %d", scrabble());
}


#include <stdio.h>
#include <cctype>
using namespace std;

void lastandfirstname(){
    char firstinit;
    char ch, removeables;
	do{
	   ch = getchar();
	}while(ch == ' ');
	
	firstinit = ch;
	
	do{
	    ch = getchar();
	}while(ch != ' ');
	
	do{
	   ch = getchar();
	}while(ch == ' ');
	
	printf("%c", ch);
	
	while(ch != '\n'){
	    ch = getchar();
	    if(ch!= '\n') printf("%c", ch );
	}
	
	printf(", %c.", firstinit);
    
}


float getnum() {
	float num = 0.0;
	char ch;
    int dpl = 1;
	do {//leading. ' ' \n
		ch = getchar();
	} while (ch == ' ' || ch == '\n');

// get the integer portion
	while ((ch >= '0') && (ch <= '9')) {
		num = num * 10 + (ch - '0');
		ch = getchar();
	}


	if (ch == '.')  {
		while ((ch >= '0') && (ch <= '9')) {
			num = num * 10 + (ch - '0');
			dpl *=10;
			ch = getchar();
		}

		num = num / dpl;
	}
	else{
	    ungetc(ch,stdin);
	}
	



	return num;
}

float calculate() {
	float num1, num2;
	num1 = getnum();
	float result = num1;
    char operator1;
	while (1) {
	    operator1 = getchar();
		switch (operator1) {
		case '+':
			num2 = getnum();
			result += num2;
			break;
		case '-':
			num2 = getnum();
			result -= num2;
			break;
		case '*':
			num2 = getnum();
			result *= num2;
			break;
		case '/':
			num2 = getnum();
			if (num2 != 0) {
				result /= num2;
			} else {
				printf("divide by 0 error\n");
				return result;
			}
			break;
		default:
			return result;
		}
	}
}






void phonenumbertranslate() {
	int number = 0;
	char ch;
	while(1) {
		ch = getchar();
		if(!(  ((ch >= 'A') && (ch <= 'Z')) ||
		        ((ch >= 'a') && (ch <= 'z'))
		    ) ) {
			printf("%c",ch);
		}
		else{
		    ch = toupper(ch);
		    if(ch > 'Q'){
		        printf("%d",((ch-'A'-1)/3)+2);
		    }
		    else{
		        printf("%d", (((ch- 'A')/3)+2));
		    }
		}
	}
	
}

