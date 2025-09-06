#include <iostream>

int main()
{
	char o;
	double x;
	double y;

	std::cout << "Insert a number: ";
	std::cin >> x;

	std::cout << "Insert an operator: ";
	std::cin >> o;

	std::cout << "Insert a number: ";
	std::cin >> y;

	if(o == '+')
		std::cout << x + y;
	if(o == '-')
		std::cout << x - y;
	if(o == '*')
		std::cout << x * y;
	if(o == '/')
		std::cout << x / y;
	else
		std::cout << "";
	return 0;

}
