#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int num1 = 2000, num2 = 39800, num3 = 489688;
	cout << right;
	cout << setw(15) << num1 << endl;
	cout << left;
	cout << setw(10) << num2 << endl;
	cout << setw(10) << num3 << endl;
	
	return 0;
}
