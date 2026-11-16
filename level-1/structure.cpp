#include <stdio.h>
#include <cmath>
using namespace std;

//exercise 1
/*struct Point{
    double x;
    double y;
};
struct{
    double x;
    double y;
}Point1;

int main(){
    Point sigma = {0.5,0.5};
    Point1 = {0.25, 0.25};
}*/
//exercise 2
//cannot initialize a because POINT is the initialization 

//exercise 3
struct POINT {
    double x;
    double y;
}; 
void distanceformula(){
    POINT point1, point2;
    printf("Enter point 1 (x y): ");
    scanf("%lf %lf", &point1.x, &point1.y);
    printf("Enter point 2 (x y): ");
    scanf("%lf %lf", &point2.x, &point2.y);
    
    float distances = sqrt(((point1.x-point2.x)*(point1.x-point2.x))+((point1.y-point2.y)*(point1.y-point2.y)));
    printf("%lf", distances);
}

bool samepointornot(POINT point1, POINT point2){
    if(point1.x == point2.x && point1.y==point2.y){
        return 1;
    }
    else{
        return 0;
    }
}

struct RECT{
    POINT topleft;
    POINT bottomright;
};
bool insideRECT(RECT rectangle, POINT point){
    if(point.x < rectangle.topleft.x || point.y >rectangle.topleft.y || point.x > rectangle.bottomright.x || point.y < rectangle.bottomright.y){
        return 1;        
    }
    else{
        return 0;
    }
}

void tworectangles(){
    RECT rectangle1;
    RECT rectangle2;
    printf("Enter rectangle 1 (x y, x y): ");
    scanf("%lf %lf, %lf %lf", &rectangle1.topleft.x, &rectangle1.topleft.y,&rectangle1.bottomright.x, &rectangle1.bottomright.y);
     printf("Enter rectangle 2 (x y, x y): ");
    scanf("%lf %lf, %lf %lf", &rectangle2.topleft.x, &rectangle2.topleft.y,&rectangle2.bottomright.x, &rectangle2.bottomright.y);
    if(insideRECT(rectangle2, rectangle1.topleft) && insideRECT(rectangle2, rectangle1.bottomright)) printf("Rectangle 1 is inside rectangle 2");
    else printf("Rectangle 1 is not fully inside rectangle 2");
}

bool overlappingRECT(){
    RECT rectangle1;
    RECT rectangle2;
    if(insideRECT(rectangle2, rectangle1.topleft) || insideRECT(rectangle2, ) )
} 
