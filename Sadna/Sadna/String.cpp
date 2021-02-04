#include "String.h"

String::String(std::string str) : Sequence()
{
	
	this->_fromUser = str;
}

bool String::isPrintable() const
{
	return true;
}

void String::setFromUser(std::string str)
{
	this->_fromUser = str;
}

std::string String::toString() const
{
	std:: string str = "'";
	bool isHave = false;
	if (this->_fromUser[0] == 39)
	{
		str = this->_fromUser;
	}
	else
	{
		for (int i = 1; i < this->_fromUser.length() - 1 && !isHave; i++)
		{
			if (this->_fromUser[i] == 39)
			{
				str = this->_fromUser;
				isHave = true;
			}
			else
			{
				str += this->_fromUser[i];
			}
		}
		
		if (!isHave)
		{
			str += "'";
		}
	}
	return str;
}
