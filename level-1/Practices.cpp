#include <iostream>
using namespace std;

void cows() {
	int x,y,z;
	cin>>x >> y >> z;
	int min, max;
	if(x+2 == y || y+2 == z) {
		min = 1;
	}
	else if(x+1 == y && y +1 == z) {
		min = 0;
	}
	else {
		min = 2;
	}

	if(z-y > y-x) {
		max = (z-y)-1;
	}
	else {
		max = (y-x)-1;
	}
	cout << min << '\n'<< max;

}