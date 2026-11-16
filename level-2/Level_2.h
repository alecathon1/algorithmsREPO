#include <bits/stdc++.h>
typedef unsigned long long _ull_;


enum CalculateStatus{
        SUCCESS,
        ERROR_DIVISION_BY_ZERO,
        ERROR_INVALID_INPUT
};

// >>>>>>Recursion<<<<<<
int func1(int n);
void prtn20(int n);
void prt02n(int n);
int countDigits(int n);
int GCD(int a, int b);
int Binary(int n);
int f(int x, int y);
int expo(int base, int exponent);
void prtline(int n);
void prttriangle(int n);
void prttriangledown(int n);

// >>>>>>Array2<<<<<<
void bethanddennis();
void sieveofera(int n);
void anagrams();


//>>>>>>Pointers<<<<<<
void avg_sum();
void swap(int *p,int *q);
void split_time(int total_time, int *hours, int *min, int *seconds);
void split_date(int day_of_year, int year, int *month, int *day);
int *find_largest(int a[], int n);
void pay_amount(int dollars, int *twenties, int *tens, int *fives, int *ones);
void idontevenknow();
void chap12ex1();
void chap12ex3();
bool findtemperature(const int a[], int n, int key);
void reversestring2();
void reverseList(int *list, int nElements);
void showchar(const char * ch);
void show2D(int * arr, int row, int col);

//>>>>>>Error Fixing<<<<<<
double mysqrt(double x);
enum CalculateStatus divide(float a, float b, float* result);
float test();
void showerror();

//>>>>>>Reference<<<<<<
void avg_sum(double a[], int n, double &avg, double &sum);
void thisisx();
void idk();
void ifnegative();


//>>>>>>String<<<<<<
void remove_filename(char *url);
void stringtest1();
void stringcmp();
void reverse(int argc, char* argv[]);
int sum(int argc, char* argv[]);
void is_planet(int argc, char* argv[]);
void averageStrPrice();
void countVowelConsonant(char string1[]);
void countLetters(char string1[]);
void swapCase(char string1[]);
void countWood(const char *sentence);
char *cstrrstr(const char *sentence, char *substr);
char *replace(const char *sentence, char *oldname, char *newname);
char* removename(char *sentence, char *name);


//>>>>>>Vectors<<<<<<
void vectortest();


//>>>>>>Macros<<<<<<
void macrotest();
unsigned short swap_bytes(unsigned short i);
int count_ones(unsigned char ch);








