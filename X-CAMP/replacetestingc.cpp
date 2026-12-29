
#include <bits/stdc++.h>
using namespace std;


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



string replacebutincpp(const string sentence, string oldname, string newname) {
    
    
    string buff = sentence;
    
	int oldlen = oldname.size();
	int newlen = newname.size();
	int sentencelen = sentence.size();
	size_t location = buff.find(oldname);
	
	while(location != string::npos){
	    buff.replace(location, oldlen, newname);
	    location = buff.find(oldname);
	}
	
   
    
 
	return buff;
	
}


int main(int argc, char* argv[]) {
    string sentence = "Farmer John and his cow John screamed spurs in 7 in NYC last night, John and John got merced cuz knicks won in 5";
    string oldname = "John";
    string newname = "Benjamin";
    char sentence1[] = "Farmer John and his cow John screamed spurs in 7 in NYC last night, John and John got merced cuz knicks won in 5";
    char oldname1[] = "John";
    char newname1[] = "Benjamin";
    
    chrono::time_point<chrono::high_resolution_clock> startc = chrono::high_resolution_clock::now();
    for(int i = 0; i < 676767; i++){
        replace(sentence1, oldname1, newname1);
    }
    chrono::time_point<chrono::high_resolution_clock> stopc = chrono::high_resolution_clock::now();
    chrono::milliseconds durationc = chrono::duration_cast<chrono::milliseconds>(stopc - startc);
    cout << "c time: "<< durationc.count() << "ms" << endl;
    

    chrono::time_point<chrono::high_resolution_clock> startcpp = chrono::high_resolution_clock::now();
    for(int i = 0; i < 676767; i++){
        replacebutincpp(sentence, oldname, newname) ;
    }
    chrono::time_point<chrono::high_resolution_clock> stopcpp = chrono::high_resolution_clock::now();
    chrono::milliseconds durationcpp = chrono::duration_cast<chrono::milliseconds>(stopcpp - startcpp);
    cout << "cpp time: "<< durationcpp.count() << "ms" << endl;
}