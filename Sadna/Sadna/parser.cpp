#include "parser.h"
#include <iostream>

Parser::Parser()
{
}



Type* Parser::parseString(std::string str) throw()
{
	
	if (str[0] == 9 )
	{
		InterperterException e;
		throw e;
	}
	Helper::trim(str);
	Type *type = Parser::getType(str);

	return type;
}


Type* Parser::getType(std::string& str)
{

	int whatIsThat = 0; // int - 1, bool - 2, string - 3
	bool is = false;
	std::string temp = "";
	
	
	if ((str[0] == '-' || (str[0] >= '0' && str[0] <= '9')))
	{
		for (int i = 1; i < str.length() && !is; i++)
		{
			if (str[i] < '0' || str[i] > '9')
			{
				is = true;
			}
		}
		if (!is)
		{
			Integer *number=new Integer(std::stoi(str));
			number->setIsTemp(true);
			return number;
		}
	}
	else if (temp == "True" || temp == "False")
	{
		
		Boolean* boole = new Boolean(false);
		boole->setBool(boole->toBool(temp));
		boole->setIsTemp(true);
		return boole;


	}
	else if((str[0] == '"' && str[str.length()-1]=='"') || (str[0] == 39 && str[str.length() - 1] == 39))
	{
		std::string str2 = "";
		
		for (int i = 1; i < str.length()-1 && !is; i++)
		{
			if (str[0] == '"' && str[i]!='"')
			{
				
			}
			else if (str[0] == 39 && str[i] != 39)
			{

			}
			else
			{
				is = true;
			}
		}

		if (!is)
		{
			
		
			String *str1=new String(str);
			str1->setFromUser(str1->toString());
			str1->setIsTemp(true);
			return str1;
		}
	}

	return NULL; 
}


