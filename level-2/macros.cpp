#include <bits/stdc++.h>
using namespace std; 
#define MK_COLOR(red,green,blue) (red<<16)+(green<<8)+(blue)
#define GET_RED(color) (color>>16)
#define GET_GREEN(color) ((color>>8)-((color>>16)<<8))
#define GET_BLUE(color) (color & 255)


void macrotest(){
    
    long color; 
    cout << MK_COLOR(255,255,0)<<endl;
    cout <<GET_RED(MK_COLOR(67,255,0))<<endl;
    cout <<GET_GREEN(MK_COLOR(255,67,0)) << endl;
    cout <<GET_BLUE(MK_COLOR(255,255,67)) << endl;
    
    
}



unsigned short swap_bytes(unsigned short i){
    return (i>>8) + ((i&255)<<8);
    
}

int count_ones(unsigned char ch){
    int counter =0;
    char temp = ch;
    while(temp > NULL){
        temp>>1;
        bitset<8> tempbinary(temp);
        cout <<  tempbinary;
        counter ++;
    }
    return counter;
}