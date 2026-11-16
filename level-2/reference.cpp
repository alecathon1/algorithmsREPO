#include <stdio.h>
#include <iostream>
#include <string>
#include <cstring>
#include <assert.h>
#include <cmath>
using namespace std;

void avg_sum(double a[], int n, double& avg, double& sum)
{
    int i;
    sum = 0.0;

    for (i = 0; i < n; i++)
    {
        
        sum += a[i];
    }

    avg = sum / n;
}

void find_two_largest(int a[], int n, int& largest, int& second_largest){
    largest = a[0];
    second_largest = a[1];
    for(int i = 0; i < n; i ++){
        if(a[i] > largest){
            largest = a[i];
        }
    }
    
}


void thisisx(){
    int x = 42;
    int& r = x;
    int* p = &x;
    cout << r << " " << *p  << " " << x << endl;
    for(int i = 0; i < 10; i ++){
        r++;
        cout << r << " " << *p  << " " << x << endl;
    }
    
}
void idk(){
    int x= 42;
    int& r = x;
    int& r2 = r;
    cout << r2 << r << x;
}
