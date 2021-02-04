#ifndef INTEGER_H
#define INTEGER_H

#include "type.h"

class Integer : public Type
{
public:
	Integer(int number);
	virtual bool isPrintable() const;
	virtual std::string toString() const ;
private:
	int _fromUser;
};


#endif // INTEGER_H