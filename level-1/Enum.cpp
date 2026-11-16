#include <stdio.h>
enum directions {N,NE,E,SE,S,SW,W,NW,last};

/*void DIR() {
    char sdirections[][3] = {"N","NE","E","SE","S","SW","W","NW"};
    int sdirectionsdegrees[] = {0,45,90,135,180,225, 270, 315,360};
	directions degrees;
	for(int i = N, i < last; i++){
	    printf("%s = %d", sdirections[i], sdirectionsdegrees[i]);
	}*/
//0,1,2,3
//11,12,13
//14,15,16,24,25
//45,46,47,37,38,39
//}

enum chess_pieces {KING,QUEEN,ROOK,BISHOP,KNIGHT,PAWN};

void piecevalues() {
	int piece_values[6] = {200, 9, 5, 3, 3, 1};
}
void piecevaluesbutwithsubscript() {
	int piece_values2[6] {
		[KING]=200,
		[QUEEN]=9,
		[ROOK]=5,
		[BISHOP]=3,
		[KNIGHT]=3,
		[PAWN]=1,
	};
}

enum Planets{MERCURY, VENUS, EARTH, MARS, JUPITER, SATURN, URANUS, NEPTUNE};
void planetprofile() {
    int num, planet;
	double mass[NEPTUNE+1] = {3.303e+23, 4.869e+24, 5.976e+24, 6.421e+23, 1.9e+27, 5.688e+26, 8.686e+25, 1.024e+26};
	double radius[NEPTUNE+1] = {2.4397e6, 6.0518e6, 6.37814e6, 3.3972e6, 7.1492e7, 6.0268e7, 2.5559e7, 2.4746e7};
	printf("Which planet do you want?\n1. MERCURY\n2. VENUS\n3. EARTH\n4. MARS\n5. JUPITER\n6. SATURN\n7. URANUS\n8. NEPTUNE\n");
	scanf("%d", &num);
    for(int i = MERCURY; i<= NEPTUNE+1;i++){
        if(num == i+1){
            planet = i;
        }
    }
	printf("Mass: %lf\tRadius: %lf", mass[planet], radius[planet]);
}

struct Month{
    int index;
    enum mon{jan,feb,mar,apr,may,jun,jul,aug,sep,oct,nov,dec};
    char smon[dec+1][4]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
    int days[dec+1]={31,28,31,30,31,30,31,31,30,31,30,31};
};

void monthdays(){
    Month month;
    printf("Enter your month 1-12: ");
    scanf("%d",&month.index);
    month.index--;
    printf("The month of %s has %d days", month.smon[month.index], month.days[month.index]);
}




