
#include <iostream>

struct Point {
	double x, y, z;
};

class Cuboid {
private:
	double height, depth, width;
	double area, volume;
	Point topleftfront, bottomrightback;
	static int IDCounter;
	int cuboidID;

public:
	Cuboid();
	Cuboid(Point P1, Point P2);
	void showDim();
	void showVertices();
	int getID();
	double getHeight();
	double getDepth();
	double getWidth();
	double getArea();
	double getVolume();
};
