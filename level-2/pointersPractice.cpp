#include <stdio.h>
#include <iostream>
#include <string>
#include <cstring>
using namespace std;
/* Question 1:
a & g
Question 2:
e, f, & i
*/

void avg_sum(double a[], int n, double *avg, double *sum){
    int i;
    *sum = 0.0;
    for (i = 0; i < n; i++){
        *sum += a[i];
    }
    *avg = *sum/n;
}

void swap(int *p, int *q){
    int temppointer = *p; 
    *p = *q; 
    *q = temppointer;
}

void split_time(int total_time, int *hours, int *min, int *seconds){
    *seconds = total_time;
    *min = *seconds/60;
    *seconds %= 60;
    *hours = *min/60;
    *min %= 60;
}

void split_date(int day_of_year, int year, int *month, int *day){
    int daysinmonths[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if ((year % 4 == 0 && year % 100 != 0) || (year %400 == 0)){
        daysinmonths[1] = 29;
    }
    int counter =0;
    while(day_of_year > 0){
        day_of_year -= daysinmonths[counter++];
    }
    *month = counter; 
    day_of_year += daysinmonths[--counter];
    
    *day = day_of_year;
}

int *find_largest(int a[], int n){
    int *p;
    int l = -1e5;
    for(int i = 0; i < n; i++){
        if(a[i] > l){
            l = a[i];
            p = &a[i];
        } 
    }
    return p;
}

void pay_amount(int dollars, int *twenties, int *tens, int *fives, int *ones){
    *twenties = dollars/20;
    dollars -= *twenties*20;
    *tens = dollars/10;
    dollars -= *tens*10;
    *fives = dollars/5;
    dollars -= *fives*5;
    *ones = dollars;
}

void idontevenknow(){
    char foo[] = "OJoy to the World!!";
    const char *p = "Santa Claus is one cool dude.";
    const char **dp= &p;
    cout << (foo[sizeof(p)] == '!'); // false
    cout << (foo[sizeof(foo)] == '!'); // false;
    cout << (*((*dp)+1) == 'a');
    cout << foo;
    cout << p;
    
}


void chap12ex1(){
    int a []= {5,15,34,54,14,2,52,72};
    int *p = &a[1], *q = &a[5];
    cout << *(p+3) << endl; // should be 14
    cout << *(q-3) << endl; //should be 34
    cout << q-p << endl; //should be &a[4]
    cout << (p<q) << endl; // should be true
    cout << (*p < *q) << endl; //should be false
}

/*chap12ex2 

should be *middle = (*low + *high)/2;

*/

#define N 10
void chap12ex3(){
    int a[N] = {1,2,3,4,5,6,7,8,9,10};
    int *p = &a[0], //*p = 1
    *q = &a[N-1], // *q = 10
    temp;
    
    while (p<q){
        temp = *p; //temp is 1 
        *p++ = *q; //a is 10,2,3,4,5,6,7,8,9,10 *p is 2
        *q-- = temp; //a is 10,2,3,4,5,6,7,8,9,1
    }
    //it swaps it all.
    for(int i = 0; i < N; i++){
        cout << a[i] << " ";
    }
    
}


bool findtemperature(const int a[], int n, int key){
    const int * p = a;
    while(*p != key || p-a<=n){
        *(p++);  
    }
    if(*p == key) return true;
    else return false;
    
    
}




void reversestring2(){
    char arry[100]; 
    char *counter = arry;
    char ch;
    while(ch != '\n') {
		ch = getchar();
        *(counter++)= ch;
	}
	while(counter - arry >=0){
	    cout << *counter--;
	}
	
}


void reverseList(int *list1, int index){
    if (index < 0){
        return;
    }
    cout << *(list1+index) << " ";
    reverseList(list1, index - 1);
}

void showchar(const char * ch){
    for(int i = 0; i < strlen(ch); i++){
    cout << (*(ch+i))-0 << endl;
    }   
    
}
void show2D(int * arr, int row, int col){
    for(int i = 0; i < row*col; i++){
        if(i % col == 0){
            cout << endl;
        }
        cout << *(arr+i);
    }
    
}



