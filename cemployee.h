#ifndef CEMPLOYEE_H

#define CEMPLOYEE_H

#include <string>
#include <fstream>
#include "cperson.h"
#include "ccustomer.h"
#include "caddress.h"
#include "cdate.h"

class CEmployee : virtual public CPerson, public CCustomer
{
private:
	string EmployeeNr;

protected:
	bool parseTag(std::ifstream &file, const std::string &tag, const std::string &value);

public:
	CEmployee(string EmployeeNr, string CustomerNr, string name, CAddress &Address, CDate &Birthday);

	// load halt
	int load(std::ifstream &file) override;

	void setEmployeeNr(string EmployeeNr);

	string getEmployeeNr();

	virtual ~CEmployee();

	void virtual print();
};

#endif