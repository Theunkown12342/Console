#ifndef CONSOLELOG
#define CONSOLELOG
#include <iostream>

template<typename T>
void ConsoleLog(const T& message) {
	std:: cout << message << std::endl;
}
#endif //CONSOLELOG