#include <iostream>

int main()
{
    double a;
	std::cout << "Введите число а: ";
	std::cin >> a;
	double y = 4 * cos(a / 2.0) * cos((5 / 2) * a) * cos(4 * a);
	std::cout << "Ответ: " << y << std::endl;
}
