#include <iostream>

using namespace std;

int main() {
	/*bool stop = false;
	int number;
	cout << "Enter numbers (enter -1 to stop):";
	while (!stop) {
		cin >> number;
		if (number == -1)
			stop = true;
		else
			cout << "You entered: " << number << endl;
	}*/

	int number;
	do {
		cout << "Enter numbers (enter -1 to stop):";
		cin >> number;
	} while (number != -1); {
		cout << "You entered: " << number << endl;
	}

	return 0;
}