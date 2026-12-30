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

CCustomer::CCustomer(string CustomerNr, string name, CAddress Address, CDate Birthday)
	: CPerson(name, Address, Birthday)
{

	this->CustomerNr = CustomerNr;
}

int CCustomer::load(std::ifstream &file)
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
	} while (!file.eof() && tag != "/customer");
	return 1;
}

CCustomer::~CCustomer()
{
	if (this->CustomerNr != "dummy")
	{
		cout << "Der Kunde " << this->getName() << " mit der Kundennummer " << this->CustomerNr << " wird zerstört.\n";
	}
}

void CCustomer::print()
{

	cout << this->getName() << " " << "(Kundennr.: " << this->CustomerNr << ")" << endl;
	this->getAddress().print();
	cout << endl;
	this->getBirthday().print();
}

void CCustomer::setCustomerNr(string CustomerNr)
{

	this->CustomerNr = CustomerNr;
}

string CCustomer::getCustomerNr()
{

	return this->CustomerNr;
}

bool CCustomer::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "customernr")
	{
		this->CustomerNr = value;
		return true;
	}
	return CPerson::parseTag(file, tag, value);
}
