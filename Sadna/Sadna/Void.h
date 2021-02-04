#ifndef VOID_H
#define VOID_H

#include "type.h"
class Void : Type
{
public:
	Void();

	virtual bool isPrintable() const ;
	virtual std::string toString() const ;
};

#endif // VOID_H