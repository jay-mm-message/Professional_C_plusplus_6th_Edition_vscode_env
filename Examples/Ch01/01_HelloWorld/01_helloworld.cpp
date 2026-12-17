// 01_helloworld.cpp

//import std;
#include <print>
#include <limits>
import std;

namespace mycode {
	void println() {
		std::cout << "println() called in the mycode namespace" << std::endl;
	}
}

int main()
{
	std::println("Hello, World!");
	std::println("There are {} ways I love you. {}", 219, "Sandy");
	std::println();
	std::println(std::cerr, "Error: {}", 6777);
	mycode::println();
	//std::println(123'456'789);
	std::println("{} ", 3.141'592'653);
	std::println("Max unsigned short {}", std::numeric_limits<unsigned short>::max());
	std::println("Min unsigned short {}", std::numeric_limits<unsigned short>::min());

	float myFloat {};
	int myInt {};
	std::println("myFloat {}", myFloat);
	std::println("myInt {}", myInt);
	// int value;
	// std::println("Enter value: ");
	// std::cin >> value;
	// std::println("You entered {}", value);

return 0;
}
