#include <bits/stdc++.h> 
using namespace std;


void remove_filename(char *url) {
	char *p = url;
	while (*p != '\0') {
		p++;
	}
	while (p != url && *p != '/') {
		p--;
	}
	if (*p == '/') {
		*p = '\0';
	}

}



void stringtest1()
{
	char s[] = "Hsjodi", *p;
	for(p = s; *p; p++) {
		--*p;
	}
	puts(s);
}


void stringcmp()
{
	char longestword[20] = "";
	char shortestword[20] = "";
	char currword[20];

	while (true) {
		scanf("%19s", currword);

		if (strlen(currword) == 4)
			break;

		if (strlen(longestword) == 0) {
			strcpy(longestword, currword);
			strcpy(shortestword, currword);
		}

		if (strlen(currword) > strlen(longestword)) {
			strcpy(longestword, currword);
		}

		if (strlen(currword) < strlen(shortestword)) {
			strcpy(shortestword, currword);
		}
	}

	cout << longestword << endl;
	cout << shortestword << endl;
}

void reverse(int argc, char* argv[]) {
	for(int i = argc-1; i > 1; i--) {
		cout << argv[i] << " ";
	}

}

int sum(int argc, char* argv[]) {
	int sum = 0;
	for(int i = argc-1; i > 1; i--) {
		sum += atoi(argv[i]);
	}
	return sum;
}




#define NUM_PLANETS 8


void is_planet(int argc, char* argv[]) {
	const char *planets[] = {"mercury", "venus", "earth",
	                         "mars", "jupiter", "saturn",
	                         "uranus", "neptune"
	                        };
	int i,j;


	for(i = 0; i < argc; i ++) {
		for(int m =0; m > strlen(argv[i]); m++) {
			argv[i][m] = tolower(argv[i][m]);
		}

		for(j = 0; j<NUM_PLANETS; j++) {
			if(strcmp(argv[i], planets[j]) == 0) {
				printf("%s is a planet %d\n", argv[i], j+1);
				break;
			}
		}
		if(j==NUM_PLANETS) {
			printf("%s is not a planet\n", argv[i]);
		}
	}
}


void averageStrPrice() {
	float price1, price2;
	char buff[100];
	cin >> price1;
	cin >> price2;
	sprintf(buff, "The average of %.2f and %.2f is %.2f", price1, price2, (price1+price2)/2);
	cout << buff;
}


void countVowelConsonant(char string1[]) {
	int letters[26] = {0};
	int vowels[5] = {'a','e','i','o','u'};

	for(int i = 0; i < strlen(string1); i++) {
		letters[tolower(string1[i])-'a']++;
	}
	int numofvowels = 0;
	for(int i= 0; i < sizeof(vowels)/sizeof(vowels[0]); i++) {
		numofvowels += letters[vowels[i]-'a'];
	}
	char buff[100];
	sprintf(buff, "There are %d vowels", numofvowels);
	cout << buff;
}

void countLetters(char string1[]) {
	int letters[26] = {0};

	for(int i = 0; i< strlen(string1); i++) {
		letters[tolower(string1[i])-'a']++;
	}
	int maxIndex = 0;
	for(int i = 0; i < 26; i++) {
		if(letters[i] > letters[maxIndex]) {
			maxIndex = i;
		}
	}
	cout << "Most occuring letter: " <<  (char)(maxIndex+'a') << endl;
	cout << "Times it occurs: " << letters[maxIndex];
}


void swapCase(char string1[]) {
	for(int i = 0; i< strlen(string1); i++) {
		if(string1[i] >= 'A' && string1[i] <= 'Z') {
			string1[i] = tolower(string1[i]);
		}
		else if(string1[i] >= 'a' && string1[i] <= 'z') {
			string1[i] = toupper(string1[i]);
		}
	}


	cout << string1;
}

void countWood(const char *sentence) {
	char word[] = "wood";
	for(int i = 0; i < strlen(sentence); i++) {
		int counter = 0;
		for(int j = 0; j < 4; j++) {
			if(sentence[i+j] == word[j]) {
				counter++;
			}
		}
		if(counter == 4) {
			cout << &sentence+i << " " << i << endl;

		}
	}
}

const char *cstrrstr(const char *sentence, char *substr) {
	for(int i = strlen(sentence); i >= 0; i--) {
		int counter = 0;
		for(int j = 0; j < 4; j++) {
			if(sentence[i+j] != substr[j]) {
				break;
			}
			counter++;
		}
		if(counter == 4) {
			cout << &sentence+i;
			return &sentence[i];
		}
	}
	return "nun";
}

char* replace(const char *sentence, char *oldname, char *newname) {
    char *buff = NULL;
    
	int oldlen = strlen(oldname);
	int newlen = strlen(newname);
	int sentencelen = strlen(sentence);
	
	buff = (char*)(malloc(max(oldlen, newlen) * sentencelen * sizeof(char)));
	int c = 0;
	int p = 0;
	while(c < sentencelen) {
		if(sentence[c] == oldname[0]) {
		    

			int counter = 0;
			for(int i = 0; i < oldlen; i++) {
				if(sentence[c+i] == oldname[i]) {
					counter++;
				}
				
			}
			if(counter==oldlen) {
				for(int i = 0; i < newlen; i++) {
					buff[p+i] = newname[i];
					
				}
				c += oldlen-1;
				p += newlen-1;

			}

		}
		else{
		
		buff[p] = sentence[c];
		
        }
		c++;
		p++;
		
	}

	return buff;
}



char* removename(char *sentence, char *name){
    char *buff = NULL;
   
	int oldlen = strlen(name);
	int sentencelen = strlen(sentence);
	buff = (char*)(malloc(sentencelen * sizeof(char)));
	int oldp = 0;
	
	
	for(int i = 0; i < sentencelen; i++) {
        buff[oldp++] = sentence[i];

        if(oldp >= oldlen && strncmp(buff+oldp-oldlen,name,oldlen) == 0) {
            oldp -= oldlen;
        }
    }
    buff[oldp] = '\0';
    
	return buff;
}


string replacebutincpp(const string sentence, string oldname, string newname) {
    string buff = sentence;
    
	int oldlen = oldname.size();
	int newlen = newname.size();
	int sentencelen = sentence.size();
	size_t location = sentence.find(oldname);
	while(location!= string::npos){
	    buff.replace(location, oldlen, newname);
	}
	
	return buff;
}

