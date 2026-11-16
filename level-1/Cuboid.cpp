#include "Cuboid.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int Cuboid::IDCounter = 1;

Cuboid::Cuboid() {
	height = depth = width = area = volume = 0.0;
	cuboidID = IDCounter++;
}

Cuboid::Cuboid(Point P1, Point P2) {
	topleftfront = P1;
	bottomrightback = P2;

	height = P1.y - P2.y;
	depth = P2.z - P1.z;
	width = P2.x - P1.x;

	area = 2 * (height * width + height * depth + depth * width);
	volume = height * depth * width;

	cuboidID = IDCounter++;
}

void Cuboid::showDim() {
	printf("%.2lf x %.2lf x %.2lf\n", height, depth, width);
}

void Cuboid::showVertices() {
	printf("\n%.2lf,%.2lf,%.2lf", topleftfront.x, topleftfront.y, bottomrightback.z);
	printf("\n%.2lf,%.2lf,%.2lf", topleftfront.x, bottomrightback.y, topleftfront.z);
	printf("\n%.2lf,%.2lf,%.2lf", topleftfront.x, bottomrightback.y, bottomrightback.z);
	printf("\n%.2lf,%.2lf,%.2lf", topleftfront.x, topleftfront.y, topleftfront.z);
	printf("\n%.2lf,%.2lf,%.2lf", bottomrightback.x, topleftfront.y, bottomrightback.z);
	printf("\n%.2lf,%.2lf,%.2lf", bottomrightback.x, bottomrightback.y, topleftfront.z);
	printf("\n%.2lf,%.2lf,%.2lf", bottomrightback.x, bottomrightback.y, bottomrightback.z);
	printf("\n%.2lf,%.2lf,%.2lf", bottomrightback.x, topleftfront.y, topleftfront.z);
}

int Cuboid::getID() {
	return cuboidID;
}
double Cuboid::getHeight() {
	return height;
}
double Cuboid::getDepth() {
	return depth;
}
double Cuboid::getWidth() {
	return width;
}
double Cuboid::getArea() {
	return area;
}
double Cuboid::getVolume() {
	return volume;
}


void test_oops() {
	int maxHWD, numofcubes;

	printf("Enter the max height/width/depth: ");
	scanf("%d", &maxHWD);
	printf("Enter number of cubes: ");
	scanf("%d", &numofcubes);

	srand((unsigned int)time(0));

	Cuboid* cubes = new Cuboid[numofcubes];

	for (int i = 0; i < numofcubes; i++) {
		double randdim = (rand() % (maxHWD * 100)) / 100.0;
		Point P1 = { 0, randdim, 0 };
		Point P2 = { randdim, 0, randdim };
		cubes[i] = Cuboid(P1, P2);

		printf("\n--- Cuboid %d ---\n", i + 1);
		printf("Dimensions: ");
		cubes[i].showDim();
		printf("Vertices:\n");
		cubes[i].showVertices();
		printf("\nID: %d\n", cubes[i].getID());
		printf("Height: %.2lf\n", cubes[i].getHeight());
		printf("Depth: %.2lf\n", cubes[i].getDepth());
		printf("Width: %.2lf\n", cubes[i].getWidth());
		printf("Area: %.2lf\n", cubes[i].getArea());
		printf("Volume: %.2lf\n", cubes[i].getVolume());
	}

	delete[] cubes;
}

