#include <iostream>
#include <string>
#include <fstream>

using namespace std;

#include "cdate.h"
#include "ctime.h"
#include "caddress.h"
#include "cperson.h"
#include "tools.h"

void CPerson::print()
{
	cout << Name << endl;

	Address.print();
	cout << '\n';
	Birthday.print();
}

void CPerson::setName(string Name)
{
	this->Name = Name;
}

void CPerson::setAddress(CAddress Address)
{
	this->Address = Address;
}

void CPerson::setBirthday(CDate Birthday)
{
	this->Birthday = Birthday;
}

string CPerson::getName()
{
	return Name;
}

CAddress CPerson::getAddress()
{
	return Address;
}

CDate CPerson::getBirthday()
{
	return Birthday;
}

CPerson::CPerson(string Name, CAddress &Address, CDate &Birthday)
	: Name(Name), Address(Address), Birthday(Birthday)
{
	// die Initialisierungsliste übersetzt bedeutet: Nehme vom Parameter die Werte und weise sie dem Attribut "Address" zu

	// setName(Name);
	//(this->Address).setAddress(Address);
	// setBirthday(Birthday);
}

CPerson::~CPerson()
{
	cout << "Die Person " << this->Name << " gibt es nicht mehr.\n";
}

int CPerson::load(std::ifstream& file) {
    if (!file) { cerr << "Die Datei ist nicht geöffnet.\n"; return -1; }
    string line, tag, value;
    do {
        getline(file, line);
        parseLine(line, tag, value);
        parseTag(file, tag, value);
    } while (!file.eof() && tag != "/person");
    return 1;
}

bool CPerson::parseTag(std::ifstream& file, const std::string& tag, const std::string& value) {
		if (tag == "name")     { this->Name = value; return true; }
		if (tag == "address")  { this->Address.load(file); return true; }
		if (tag == "birthday") { this->Birthday.load(file); return true; }
    	return false;
	}