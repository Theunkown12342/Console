#include "Die.h"

Die::Die(int sides) :sides(sides), value(1) {
	srand(static_cast<unsigned>(time(nullptr)));

}
void Die::roll()
{
	value = std::rand() % sides + 1;
}
int Die::getSides() const
{
	return sides;
}
int Die::setValue() const
{
	return value;
}

std::ostream& operator<<(std::ostream& os, const Die& die)
{
	 os << "Die with " << die.sides << " sides, showing value: " << die.value;
	return os;
}