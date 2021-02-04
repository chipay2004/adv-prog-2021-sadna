#include "Integer.h"
#include <string>

Integer::Integer(int number) : Type()
{
	this->_fromUser = number;
}

bool Integer::isPrintable() const
{
	return true;
}

std::string Integer::toString() const
{
	return std::to_string(this->_fromUser);
}
