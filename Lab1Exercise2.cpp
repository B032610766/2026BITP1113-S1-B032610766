#include <iostream>
using namespace std;

int main() {
	double divider;
	cout << "Welcome to Programming Technique class." << endl;
	cout << "This program will demonstrate a runtime error ." << endl;

	//horizontal Tab (\t)
	cout << "1. Horizontal Tab:" << endl;
	cout << "hello\teveryone" << endl;

	//apostrophe (') , quetion mark (?) , double quote ("")
	cout << "It's a great day wasn't it?" << endl;

    //backlash (\\)
	cout << "\nthis file will be saved in C:\\Users\\User\\Documents" << endl;

	//audible Alert (\a)
	cout << "This button supposed to have bell sound " << endl;
	cout << "\aAlert sound demo" << endl;

    //vertical tab (\v) , new line (\n)
	cout << "\n2. Vertical Tab:" << endl;
	cout << "Divide\vNumber" << endl;

	cout << endl;
	cout << "are you ready ?" << endl;
    cout << "Enter any number you desire : " << endl;
	cin >> divider;
	cout << "10 devided by " << divider << " is " << 10 / divider << endl;
	cout << endl << endl;
}