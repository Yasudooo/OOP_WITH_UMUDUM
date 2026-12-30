#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "tools.h"
#include "cdate.h"
#include "ctime.h"
#include "clocation.h"
#include "caddress.h"
#include "cperson.h"
#include "ccustomer.h"
#include "cemployee.h"

CEmployee::CEmployee(string EmployeeNr, string CustomerNr, string name, CAddress &Address, CDate &Birthday)
	: CPerson(name, Address, Birthday), CCustomer(CustomerNr, name, Address, Birthday)
{

	this->EmployeeNr = EmployeeNr;
}

int CEmployee::load(std::ifstream &file)
{
	if (!file)
	{
		cerr << "Die Datei ist nicht geöffnet.\n";
		return -1;
	}
	string line, tag, value;
	do
	{
		getline(file, line);
		parseLine(line, tag, value);
		parseTag(file, tag, value);
	} while (!file.eof() && tag != "/chairman" && tag != "/manager");
	return 1;
}

CEmployee::~CEmployee()
{

	cout << "Der Mitarbeiter " << this->getName() << " mit der Mitarbeiternummer " << this->EmployeeNr << " wird zerstört.\n";
}

void CEmployee::print()
{

	cout << this->getName() << " " << "(MitarbeiterNr.: " << this->EmployeeNr << ")" << endl;
	this->getAddress().print();
	cout << endl;
	this->getBirthday().print();
}

void CEmployee::setEmployeeNr(string EmployeeNr)
{
	this->EmployeeNr = EmployeeNr;
}

string CEmployee::getEmployeeNr()
{
	return this->EmployeeNr;
}

bool CEmployee::parseTag(std::ifstream &file, const std::string &tag, const std::string &value)
{
	if (tag == "employeenr")
	{
		this->EmployeeNr = value;
		return true;
	}
	return CCustomer::parseTag(file, tag, value);
}