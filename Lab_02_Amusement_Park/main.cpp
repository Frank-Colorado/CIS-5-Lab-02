#include <iostream>

// Using declarations for convenience
using std::cout;
using std::cin;
using std::endl;
using std::string;

// A class that represents the ride for the Amusment Park
class AmusmentParkRide {
public:
	// Here I define the minimum height and age requirements for the ride
	float minHeight; // in meters
	int minAge;    // in years

	// I created a coonstructor to initialize the ride requirements so that different rides can have different requirements
	AmusmentParkRide(float height, int age) {
		minHeight = height;
		minAge = age;
	}
	
	// Method to display the ride requirements
	void displayRequirements() const {
		// Display the minimum height and age requirements to the user
		cout << "Hello! In order to ride this attraction, you must meet the following requirements:" << endl;
		cout << "Minimum Height: " << minHeight << " meters" << endl;
		cout << "Minimum Age: " << minAge << " years old" << endl;
	}

	// Method to get user's height input
	float getUserHeight() const {
		// Define a variable to hold the user's height
		float height;
		cout << "Please enter your height in meters: ";
		// Get user input
		cin >> height;
		// Return the user's height
		return height;
	}

	// Method to get user's age input
	int getUserAge() const {
		// Define a variable to hold the user's age
		int age; 
		cout << "Please enter your age in years: ";
		// Get user input
		cin >> age;
		// Return the user's age
		return age;
	}

	// Method to check if the user meets the ride requirements
	// The Method returns a boolean value of true/false which simplifies the logic in the main() function
	bool canRide(float height, int age) const {
		// Here I use the && AND operator to ensure both conditions are met
		// If either condition is not met, then the return value will be false
		return (height >= minHeight) && (age >= minAge);
	}
};

int main() {
	// Here we create an instance of the AmusmentParkRide class with specific requirements
	// I wanted to use a constructor so that the amusment park could use this for all their different rides that might have different requirements
	AmusmentParkRide rollerCoaster(1.5f, 12); // Minimum height 1.5m and minimum age 12 years
	// Define user height and age variables
	float userHeight;
	int userAge;

	// Display ride requirements to the user
	rollerCoaster.displayRequirements();

	// Get user's input for their height and age
	userHeight = rollerCoaster.getUserHeight();
	userAge = rollerCoaster.getUserAge();

	// Check if the user meets the requirements to ride 
	// Here I used the ternary operator "?" to try it out in C++ to see if it worked the same as in JS
	rollerCoaster.canRide(userHeight, userAge) ?
		cout << "You meet the requirements! Enjoy the ride!" << endl :
		cout << "Sorry, you do not meet the requirements to ride." << endl;

	return 0;
}

