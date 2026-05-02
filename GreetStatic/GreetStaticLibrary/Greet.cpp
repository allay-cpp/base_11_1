#include <string>
#include <iostream>
#include "Greet.h"

namespace GreetNamespace
{
	void Greeter::greet()
	{
		std::string name;
		std::cout << "Enter a name: ";
		std::cin >> name;
		std::cout << "Hello, " << name << "!" << std::endl;
	}
}