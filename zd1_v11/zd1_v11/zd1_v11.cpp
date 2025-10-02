#include <iostream>
using namespace std;

#define FUNCTION(y, z, t) (4 * log(y * y) - (z / t))

int main() {
	short t = 2, z = 3;
	double y = cos(t + z);
	double result = FUNCTION(y, z, t);
	cout << "Ответ: " << result << endl;
}