#include "type.h"
#include "InterperterException.h"
#include "SyntaxException.h"
#include "parser.h"
#include <iostream>

#define WELCOME "Welcome to Magshimim Python Interperter version 1.0 by "
#define YOUR_NAME "[Yanir Davidov]"


int main(int argc,char **argv)
{
	std::cout << WELCOME << YOUR_NAME << std::endl;

	std::string input_string;

	// get new command from user
	std::cout << ">>> ";
	std::getline(std::cin, input_string);
	
	while (input_string != "quit()")
	{
		// הפונקציה טרים הספקתי יחסית קצת בגלל 
		try
		{
			Type* type;;
			type = Parser::parseString(input_string);
			try
			{
				if (type != NULL)
				{
					if (type->isPrintable())
					{
						std::cout << type->toString() << std::endl;
					}
					if (type->getIsTemp())
					{
						delete type;
					}
				}
				else
				{
					SyntaxException e;
					throw e;
				}
			}
			catch (const std::exception& e)
			{
				std::cout << e.what() << std::endl;
			}

		}
		catch (const std::exception& e)
		{
			std::cout << e.what() << std::endl;
		}
		


		// get new command from user
		std::cout << ">>> ";
		std::getline(std::cin, input_string);
	}

	return 0;
}


