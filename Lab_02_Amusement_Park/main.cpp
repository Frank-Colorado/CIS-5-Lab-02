#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

// A class that represents the ride for the Amusment Park

class AmusmentParkRide {
public:
	int minHeight; // in meters
	int minAge;    // in years

	AmusmentParkRide(int height, int age) {
		minHeight = height;
		minAge = age;
	}
};

