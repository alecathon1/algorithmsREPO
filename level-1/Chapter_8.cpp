#include <stdio.h>

void repeateddigits() {
	bool digits_seen[10] = {false};
	bool duplicate_digits[10] = {false};
	int digit, counter=0;
	long n;


	printf("Enter a number: ");
	scanf("%ld", &n);

	while (n>0) {
		digit = n%10;
		if (digits_seen[digit]) {
			duplicate_digits[digit] = true;
			counter ++;
		}
		digits_seen[digit] = true;
		n /= 10;
	}
	if(counter > 0) {
		printf("Repeated digits: ");
		for(int i = 0; i < sizeof(duplicate_digits)/sizeof(duplicate_digits[0]); i++) {
			if(duplicate_digits[i]) {
				printf("%2d", i);
			}
		}
	}
	else {
		printf("No repeated digit\n");
	}

}


void numofeachdigit() {
	int numofdigits[10] = {0};
	int digit, counter=0;
	long n;


	printf("Enter a number: ");
	scanf("%ld", &n);

	while (n>0) {
		digit = n%10;
		numofdigits[digit] ++;
		n /= 10;
	}
	printf("Digits: \t");
	for(int i = 0; i < sizeof(numofdigits)/sizeof(numofdigits[0]); i++) {
		printf("%2d", i);

	}
	printf("\nOccurrences: \t");
	for(int i = 0; i < sizeof(numofdigits)/sizeof(numofdigits[0]); i++) {
		printf("%2d", numofdigits[i]);
	}


}

#define N 10

void reverse2() {
	int a[N], i;

	printf("Enter %d numbers: ", N);
	for (i = 0; i < sizeof(a)/sizeof(a[0]); i++) scanf("%d", &a[i]);

	printf("In reverse order: ");
	for(i = (sizeof(a)/sizeof(a[0]))-1; i >=0; i--) printf(" %d", a[i]);
	printf("\n");
}





void rowandcolumn() {
	int n;
	int matrix[100][100];
	scanf("%d", &n);
	int rowtotal[n] = {0}, columntotal[n]= {0};
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
			rowtotal[i] += matrix[i][j];
			columntotal[j] += matrix[i][j];
		}
	}


	printf("Row totals: ");
	for(int i = 0; i < n; i++) {
		printf("%d ", rowtotal[i]);
	}
	printf("\nColumn totals: ");
	for(int i = 0; i < n; i++) {
		printf("%d ", columntotal[i]);
	}
}


#include <cctype>
using namespace std;

void lastandfirstnamewithlabel() {
	char firstinit;
	char ch, removeables;
	printf("Enter your name: ");
	do {
		ch = getchar();
	} while(ch == ' ');

	firstinit = ch;

	do {
		ch = getchar();
	} while(ch != ' ');

	do {
		ch = getchar();
	} while(ch == ' ');
	printf("You entered: ");
	printf("%c", ch);

	while(ch != '\n') {
		ch = getchar();
		if(ch!= '\n') printf("%c", ch );
	}

	printf(", %c.", firstinit);

}


void printword(char array[], int start, int end) {
	for (int i = start; i < end; i++) {
		printf("%c", array[i]);
	}
}

void reversesentence() {
	char sentence[500], ch;
	int index = 0;

	while (1) {
		ch = getchar();
		if (ch == '.' || ch == '!' || ch == '?') {
			break;
		}
		sentence[index++] = ch;
	}

	int end = index;
	for (int i = index - 1; i >= 0; i--) {
		if (sentence[i] == ' ') {
			printword(sentence, i + 1, end);
			printf(" ");
			end = i;
		}
	}
	printword(sentence, 0, end);
	printf("%c", ch);

}


void caesar(char array[], int cipher, int indexlength){
    for(int i = 0; i <= indexlength; i++){
        if(array[i] >= 'A' && array[i] <= 'Z'){
            if(array[i] + cipher > 'Z'){
                array[i] - 'Z'; 
            }
            array[i] += cipher;
        }
        else if(array[i] >= 'a' && array[i] <= 'z'){
            if(array[i] + cipher > 'z'){
                array[i] - 'z'; 
            }
            array[i] += cipher;
        }
        printf("%c", array[i]);
    }
}

void caesarcipherenterandprint(){
    int n;
    char ch, message[500];
    int index = 0; 
    printf("Enter message to be encryted: ");
    while (1) {
		ch = getchar();
		if (ch == '\n') {
			break;
		}
		message[index++] = ch;
	}
	printf("Enter Caesar cipher amount: ");
	scanf("%d", &n);
	caesar(message, n, index);
	
	
}


#include <stdlib.h>
#include <time.h>







#include <stdio.h>
#include <stdlib.h>
#include <time.h>







void randompath() {
    int xdir[4] = {-1, 1, 0, 0};
    int ydir[4] = {0, 0, -1, 1};
    char matrix[100][100];
    bool extratime = false; 
    int random;
    int x, y, n;
    int letter= 1;
    
    scanf("%d %d %d", &n, &x, &y);
    for (int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            matrix[i][j] = '.';
        }
    }
    matrix[x][y] = 'A';
    int nx, ny;
    srand((unsigned)time(NULL));
    int failcounter = 0;
    while(letter < 26) {
        if(!extratime){
            random = rand()%4;
        }
        nx = x + xdir[random];
        ny = y + ydir[random]; 
        if((nx >= 0 && nx < n && ny >= 0 && ny < n && matrix[nx][ny] == '.' && failcounter < 4)) {
            x = nx, y = ny;
            extratime = false;
            matrix[x][y] = letter + 'A'; 
            letter++;
            failcounter = 0;
        }
        else if(failcounter >= 4){
            break;
        }
        else{
            random++;
            if(random == 4){
                random = 0;
            }
            failcounter++;
            extratime = true; 
        }
    }
    for(int i = 0; i < n;i++){
        for(int j = 0; j < n; j++){
            printf("%c ", matrix[i][j]);
        }
        printf("\n");
    }
   
}






