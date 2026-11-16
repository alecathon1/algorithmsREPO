#include <stdio.h>

void bethanddennis()
{
    printf("Child\tName\tAge\n=======================\n");
    char vowels[5]= {'a','e','i','o','u'};
    int counter = 0;
    for(int i =30;i>=12; i-=2 ){
        
        if((i/2)%2 == 1){
            printf("Daughter Beth%c\t\t %d\n", vowels[counter],i);
        }
        else{
            printf("Son\t Dennis%c\t %d\n", vowels[counter],i);
            counter +=1;
        }
        
    }
}
void sieveofera(int n){
    bool prime = 0;
    bool sieveoferatosthenes[10000] = {prime};
    for(int i = 3; i < n; i+=2){
        if(sieveoferatosthenes[i] == !prime) {
            continue;
        }
        for(int j = i; j <= n/i; j++ ){
            sieveoferatosthenes[i*j] = !prime;
        }
    }
    int counter = 0;
    printf("2 ");
    for(int i = 3; i<n; i+=2){
        if(sieveoferatosthenes[i] == prime){
            printf("%d ", i);
            counter++;
            }
    }
    printf("\n%d", counter);
}



#include <iostream>
using namespace std;


void anagramsdoesntwork() {
	int n;
	cin >> n;
	char words[100][100];
	int anagrams[100] = {0};
	
	char ch;
	int alphabet[100][26];
	for(int i = 0; i < n; i++) {

		while (1) {
			int counter =0;
			ch = getchar();
			if (ch == '\n' || ch == ' ') {
				break;
			}
			alphabet[i][ch - 'a']++;
			words[i][counter] = ch;
			counter ++;
		}
		for(int j = 0; j<=i; j++) {
			if(alphabet[i] == alphabet[j]) {
				anagrams[j]++;
			}
		}
	}
	for(int i = 0; i < n; i++) {
		if(anagrams[i]) {
			cout << "\n" << words[i] << "\t" << anagrams[i];
		}
	}
}


void spiralthingy()
{
	int array[100][100];
	for(int i = 0; i < 100; i++) {
		for(int j = 0; j< 100; j++) {
			array[i][j] = 0;
		}
	}
	int value, maxx, maxy, x = -1,y = -1;
	cin >> value >> maxx >> maxy;
	int originalval = value;
	while(value-originalval < maxx*maxy) {
        x++;
        y++;
		while(y < maxy && array[x][y] == 0) {
			array[x][y] = value++;
			y++;
		}
		y--;
		x++;
		while(x < maxx && array[x][y] == 0) {
			array[x][y] = value++;
			x++;
		}
		x--;
		y--;
		while(y >= 0 && array[x][y] == 0) {
			array[x][y] = value++;
			y--;
		}
		y++;
		x--;
		while(x >= 0 && array[x][y] == 0) {
			array[x][y] = value++;
			x--;
		}
	}
	for(int i = 0; i < maxx; i ++){
	    
	    for(int j = 0; j < maxy; j++){
	        cout << array[i][j] << " ";
	    }
	    cout << endl;
	}
}



void anagrams() {
	int n;
	cin >> n;
	char words[100][100];
	int anagrams[100] = {0};
	int anagramIndex = 1, wordIndex = 0;
	char ch = getchar();
	int alphabet[100][26]= {0};
	for(int i = 0; i < n; i++) {
	    int counter = 0;
		while ((ch = getchar()) != '\n' && ch !=' ') {
			
			alphabet[wordIndex][ch - 'a']++;
			words[wordIndex][counter] = ch;
			counter ++;
		}
		
		cout << "word: " << words[wordIndex]<< endl;
		
		for(int prev = 0; prev < anagramIndex; prev++) {
			int counter = 0;
			for(int j = 0; j < 26; j++) {
				if(alphabet[wordIndex][j] == alphabet[prev][j]) {
					counter++;
				}
			}
			if(counter== 26) {
				anagrams[wordIndex] = anagrams[prev];
				
				break;
			}
		}
		if(!anagrams[wordIndex]) {
			anagrams[wordIndex] = anagramIndex++;
		}
		wordIndex++;
	}
	for(int i = 0; i < n; i++) {
		cout << words[i] << '\t' << anagrams[i] << endl;
	}
}

