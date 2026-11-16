#include <stdio.h>

int func1(int n){
    if(n == 0){
        return 0;
    }
    return func1(n-1) + n;
}
void prtn20(int n){
    if(n == 0){
        printf("0");
    }
    else{
        printf("%d\n", n);
        prtn20(n-1);
    }
}
void prt02n(int n){
    if(n == 0){
        printf("0\n");
    }
    else{
        prt02n(n-1);
        printf("%d\n", n);
    }
}
int countDigits(int n){
    if(n==0){
        return 0;
    }
    return countDigits(n/10) + 1;
    
}


int GCD(int a, int b){
    if(b==0){
        return a;
    }
    return GCD(b, a%b);
}


int Binary(int n){
    if(n == 0){
        return 0;
    }
    return (n%2) + Binary(n/=2)*10;
}
int f(int x, int y){
    if(y==0){
        return 1;
    }
    else if(y>0){
        return x*f(x,y-1);
    }
    else{
        return 1/(f(x,-y));
    }
}
int expo(int base, int exponent){
    if(exponent==0){
        return 1;
    }
    return expo(base, exponent-1) * base;
}

void prtline(int n){
    
    if(n==0){
        return;
    }
    else{
        prtline(n-1);
        printf("*");
    }
}

void prttriangle(int n){
    if(n == 0){
        return;
    }
    else{
        prttriangle(n-1);
        prtline(n);
        printf("\n");

    }
}
void prttriangledown(int n){
    if(n == 0){
        return;
    }
    else{
        prtline(n);
        printf("\n");
        prttriangledown(n-1);

    }
}
