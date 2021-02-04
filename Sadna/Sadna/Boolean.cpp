#include "Boolean.h"

Boolean::Boolean(bool fromUser)
{
	this->_fromUser = fromUser;
}

bool Boolean::isPrintable() const
{
	return true;
}

std::string Boolean::toString() const
{
	if (this->_fromUser)
	{
		return "True";
	}
	else
	{
		return "False";
	}
}

bool Boolean::toBool(std::string boole)
{
	if (boole == "true")
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Boolean::getBool() const
{
	return this->_fromUser;
}

void Boolean::setBool(const bool boole)
{
	this->_fromUser = boole;
}
