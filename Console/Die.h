#ifndef DIE
#define DIE
#include <iostream>
#include <string>
#include <random>
class Die
{
private:
	int sides;
	int value;
public:
	explicit Die(int sides = 6);
	void roll();
	int getSides()const;
	int setValue() const;

	friend std::ostream& operator<<(std::ostream& os, const Die& die);
};
#endif //DIE

