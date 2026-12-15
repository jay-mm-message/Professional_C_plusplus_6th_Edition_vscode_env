// 01_helloworld.cpp

//import std;
#include <print>
import std;

int main()
{
	std::println("Hello, World!");
	std::println("There are {} ways I love you. {}", 219, "Sandy");
	std::println();
	std::println(std::cerr, "Error: {}", 6777);
	int value;
	std::println("Enter value: ");
	std::cin >> value;
	std::println("You entered {}", value);
return 0;
}
