#define _USE_MATH_DEFINES

#include <iostream>
#include <cmath>
#include <format>

using namespace std;

void performer() {
	cout << "The performer of this work is Ikhonkina Uliana\n";
	cout << "This program calculates the expression by given x. Variant 107\n";
}

double f (double x) {
	return sin(26.0 / 60.0) + 27.0 * M_PI + 70.0 * M_E * (15.0 / ((x - 5.0) * (x + 14.0))) - 6.0 * cos(x - 8.0) + ((4.0 - sqrt(x + 8.0)) / (x + 3.0));
}

double input() {
	double input_data;
	cout << "Enter X value, please (domain: x >= -8; x != 5; x != -14; x != -3): ";
	cin >> input_data;
	if (cin.fail()) {
		throw 1;
	}
	return input_data;
}

bool check_value_of_X(double x) {
	return x >= -8 and x != 5 and x != -14 and x != -3;
}

int main(){
	try {
		performer();
		
		double x = input();
		cout << endl;

		cout << "***** do calculations ...";
		double counted;
		bool is_defined = true;
		if (check_value_of_X(x)) {
			counted = f(x);
		} else {
			is_defined = false;
		}
		cout << "done\n";
		cout << format("for x = {:.7f}", x) << endl;
		if (is_defined) {
			cout << format("result = {:.8f}", counted);
		} else {
			cout << "result = undefined";
		}
		return 0;
	}
		catch (int e) {
		if (e == 1) {
			cout << "wrong input";
		}
	}
}

