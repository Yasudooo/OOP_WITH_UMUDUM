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

int CEmployee::load(std::ifstream &file)
{
	if (!file)
	{
		cerr << "Die Datei ist nicht geöffnet.\n";
		return -1;
	}

	string line = "";  // Variable für eingelesene Zeile
	string tag = "";   // Variable für gefundenden <Titel>
	string value = ""; // Variable für gefundenen >Wert<

	do
	{
		getline(file, line); // Zeile einlesen

		parseLine(line, tag, value);

		if (tag == "employeenr") // nur in kleinbuchstaben weil parseLine alles umwandelt
		{
			try { // try nötig da stoi eine expection returnt statt nen wert
 				this->EmployeeNr = stoi(value);

			} catch (const std::invalid_argument& e) {
				cout << "Keine gueltige Zahl!" << endl;
			} catch (const std::out_of_range& e) {
				cout << "Zahl zu gross fuer int!" << endl;
			}
		}
		else {
			CCustomer::load(file);
		}
		
	} while ((!file.eof()) && (tag.compare("/customer"))&& (tag.compare("/chairman")) && (tag.compare("/manager")));

	return 1;
}

CEmployee::~CEmployee(){

	cout << "Der Mitarbeiter " << this->getName() << " mit der Nummer " << this->EmployeeNr << " wird zerstört.\n";
}

void CEmployee::print(){

	cout << this->getName() << " " << "(Kundennr.: " << this->EmployeeNr << ")" << endl;
	this->getAddress().print();
	this->getBirthday().print();

}
