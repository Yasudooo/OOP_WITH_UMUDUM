#ifndef CCUSTOMER_H

#define CCUSTOMER_H

#include <string>
#include <fstream>
#include "cperson.h"
#include "caddress.h"
#include "cdate.h"

class CCustomer: virtual public CPerson
{
	private :
		string CustomerNr;
	
	protected :

		bool parseTag(std::ifstream& file, const string& tag, const string& value);
	public :

	CCustomer(string CustomerNr, string name, CAddress Address, CDate Birthday);

	int load(std::ifstream &file);

	void setCustomerNr(string CustomerNr);

	string getCustomerNr();

	virtual ~CCustomer();

	void virtual print();

};

#endif