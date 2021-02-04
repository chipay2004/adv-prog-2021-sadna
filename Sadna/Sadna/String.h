#ifndef STRING_H
#define STRING_H
#include "Sequence.h"
#include "type.h"

class String : public Sequence
{
public:
		String(std::string str);
		virtual bool isPrintable() const ;
		virtual std::string toString() const;
		void setFromUser(std::string str);
private:
	std::string _fromUser;
};

#endif // STRING_H