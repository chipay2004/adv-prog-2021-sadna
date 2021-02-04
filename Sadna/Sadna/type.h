#ifndef TYPE_H
#define TYPE_H
#include <iostream>


class Type
{

public:
	Type();
	~Type();
	void setIsTemp(bool isTemp);
	bool getIsTemp() const;
	virtual bool isPrintable() const = 0;
	virtual std::string toString() const = 0;

protected:
	bool _isTemp;
};





#endif //TYPE_H
