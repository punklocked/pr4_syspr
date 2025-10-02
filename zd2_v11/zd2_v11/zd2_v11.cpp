#include <iostream>
using namespace std;

#define X -2.75
#define Y -1.42
#define F(x, y, z) (pow(cos(z), 2) + pow(fabs(x + y), 3))
#define W(x, y) (12.0 / (x + exp(y)))

int main()
{
    double z = W(X, Y);
	double b = F(X, Y, z);
	cout << "b = " << b << endl;
	cout << "z = " << z << endl;
}
