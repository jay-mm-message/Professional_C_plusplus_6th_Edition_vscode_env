import std;
import std; // Important to get access to the feature-test macros!

using namespace std;

int main()
{
#ifdef __cpp_lib_constexpr_vector
	println("std::vector is constexpr!");
#else
	println("Bummer! std::vector is NOT constexpr!");
#endif
	cout << "test ch16 - 03_Feature test Macros" << endl;
	return 0;
}
