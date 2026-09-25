#include <iostream>

using namespace std;

int main() {
// here is where all my setup and fomal i use though out my program
	void Menu();
	double calculateArea(const double radius);
	double calculatePerimeter(const double radius);
	double RcalculateArea(const double length, const double width);
	double RcalculatePerimeter(const double length, const double width);
	
	// here is all my variable i use thought out my program
	int i;
	double radius;
	double length;
	double width;
	double area;
	double perimeter;
	// i use this to give the user to do other case or leave the program
	Menu();
	cin >> i;
	do {
		switch (i) {
		case 1:
			// use to give the user to enter their number to find area or periemter
			cout << "Enter radius" << endl;
			cin >> radius;

			// if the input is anything but a number
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			// if the number is less then 0 or a neg number
			if (radius < 0) {
				
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			// use if the out is right can give back the era of circle
			else {
				area = calculateArea(radius);

				cout << "The area of the circle is " << area << endl;
				Menu();
				cin >> i;
				break;
			}
		case 2:
			cout << "Enter radius" << endl;
			cin >> radius;

			// if input is anything but a number
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			// if is neg number or less then 0
			if (radius < 0) {

				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			else {
				perimeter = calculatePerimeter(radius);

				cout << "The Perimeter of the circle is " << perimeter << endl;
				Menu();
				cin >> i;
				break;
			}
		case 3:
			
			// we have two variable for length and width
			cout << "Enter length" << endl;
			cin >> length;

			// if number is neg then we use this
			if (length < 0) {

				cout << "Invalid try again" << endl;

				break;
			}
			cout << "Enter width" << endl;
			cin >> width;

			// if number is neg then we use this
			if (width < 0) {

				cout << "Invalid try again" << endl;

				break;
			}

			// if the input is anything but a number
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			
			
			// we use this for area and perimeter and change the name bit to use the right fomal
			else {
				area = RcalculateArea(length, width);

				cout << "The area of the rectangle is " << area << endl;
				Menu();
				cin >> i;
				break;
			}
		case 4:
			cout << "Enter length" << endl;
			cin >> length;

			// if number is neg then we use this
			if (length < 0) {

				cout << "Invalid try again" << endl;
				
				break;
			}
			cout << "Enter width" << endl;
			cin >> width;

			// if number is neg then we use this
			if (width < 0) {

				cout << "Invalid try again" << endl;

				break;
			}
			// if the input is anything but a number
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			// if either number is neg number then use this
			
			
			else {
				perimeter = RcalculatePerimeter(length, width);

				cout << "The Perimeter of the rectangle is " << perimeter << endl;
				Menu();
				cin >> i;
				break;
			}
		case 5: 

			// if the user what to leave/end the program
			cout << "now exiting program" << endl;
		default:

			// at the start if they user do anything but enther a number
			if (cin.fail()) {
			cin.clear();
			cin.ignore();
			cout << "Invalid try again" << endl;
			Menu();
			cin >> i;
			break;
		}
			// if they input a number that is less then or over the range we set will use this
			else {
				cout << "Invalid try again" << endl;
				Menu();
				cin >> i;
				break;
			}

	   }

	   // we use this to loop until it hit 5 to stopt he loop
	} while (i != 5);

	// this end the progam
	return 0;
}
// use though out the program to save time and less cutter by use the void fuction
void Menu() {

	cout << "1 For area of a Circle " << endl;
	cout << "2 For perimeter of a Circle " << endl;
	cout << "3 For area of a Rectangle " << endl;
	cout << "4 For perimeter of a Rectangle " << endl;
	cout << "5 To Quit " << endl;
}
// use for case 1 calculate
double calculateArea(const double radius) {
	const double PI = 3.14159;
	double area;
area = PI * (radius * radius);
return area;
}
// use for case 2 calculate
double calculatePerimeter(const double radius) {
	const double PI = 3.14159;
	double perimeter;
	perimeter = 2 * (PI * radius);
	return perimeter;
}
// use for case 3 calculate
double RcalculateArea(const double length, const double width) {
	double area;
	area = length * width;
	return area;
}
// use for case 4 calculate
double RcalculatePerimeter(const double length, const double width) {

	double perimeter;
	perimeter = 2 * (length + width);
	return perimeter;
}