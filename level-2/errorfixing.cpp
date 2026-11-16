#include <stdio.h>
#include <iostream>
#include <string>
#include <cstring>
#include <assert.h>
#include <cmath>
using namespace std;


double mysqrt(double x){
        double average =0;
        double y = x/3.0;
        
        if(x < 0){
            throw invalid_argument("cannot handle complex numbers");
        }
        while(true){
            average = (y+(x/y))/2.0;
            if(fabs(average-y) < 0.0001){
                break;
            }
            y = average;
        }
        return average;
    }
    
void ifnegative(){
    int num;
    cout << "Enter a number: ";
    cin >> num;
    try{
        if(num < 0){
            throw invalid_argument("cannot handle complex numbers");
        }
        cout << num;
        
    }
    
    catch(const invalid_argument& e){
        printf("Assertion failed: x>0, file %s, line %d\n", __FILE__, __LINE__ );
    }
}


#include <stdio.h>


enum CalculateStatus{
        SUCCESS,
        ERROR_DIVISION_BY_ZERO,
        ERROR_INVALID_INPUT
};



enum CalculateStatus divide(float a, float b, float* result){
    
     if(b == 0){
         return ERROR_DIVISION_BY_ZERO;
     }
     if(result == NULL){
         return ERROR_INVALID_INPUT;
     }
     
     *result = a/b;
     
     return SUCCESS;
    
    
    
}

float test()
{
    float num1 = 2.0;
    float num2 = 3.0;
    float result;
    
    
    switch( divide(num1,num2,&result) ){
        case SUCCESS: 
            printf("Success: %f\n", result);
            break;
        
        case ERROR_DIVISION_BY_ZERO: 
            printf("Assertion failed: num == 0\n");
            break;
        
        case ERROR_INVALID_INPUT: 
            printf("Assertion failed: result is nulle\n");
            break;
        
    }
    
    
    return result;
}



void showerror(){
    cout << strerror(errno);
}
