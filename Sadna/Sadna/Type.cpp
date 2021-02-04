#include "type.h"



Type::Type()
{
	this->_isTemp = false;
}


Type::~Type()
{
}


void Type::setIsTemp( bool isTemp)
{
	this->_isTemp = isTemp;
}

bool Type::getIsTemp() const
{
	return this->_isTemp;
}
