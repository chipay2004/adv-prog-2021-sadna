#ifndef BOOLEAN_H
#define BOOLEAN_H

#include "type.h"

class Boolean : public Type
{
public:
	Boolean(bool fromUser);
	virtual bool isPrintable() const;
	virtual std::string toString() const;
	bool toBool(std::string boole);
	bool getBool() const;
	void setBool(const bool boole);

private:
	bool _fromUser;
};

#endif // BOOLEAN_H