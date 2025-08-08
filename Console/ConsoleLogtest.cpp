#include "ConsoleLog.h"
#include "Die.h"

#include <string>

int main()
{
	int i = 42;
	double d = 3.14159;
	std::string s = "Hello, templet world!";
	Die die(20);
	die.roll();

	ConsoleLog(i);
	ConsoleLog(d);
	ConsoleLog(s);
	ConsoleLog(die);
}