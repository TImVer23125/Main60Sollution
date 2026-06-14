#include "logic.h"

int main() {
	int a = 11, b = 22, c = 33;

	cout << "Before: a = " << a << " b = " << b << " c = " << c << endl;

	snake_shift_right(&a, &b, &c);

	cout << "After:  a = " << a << " b = " << b << " c = " << c << endl;

	return 0;
}