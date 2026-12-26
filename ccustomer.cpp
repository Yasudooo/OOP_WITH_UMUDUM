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

int CCustomer::load(std::ifstream &file)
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

		if (tag == "customernr") // nur in kleinbuchstaben weil parseLine alles umwandelt
		{
			try { // try nötig da stoi eine expection returnt statt nen wert
 				this->CustomerNr = stoi(value);

			} catch (const std::invalid_argument& e) {
				cout << "Keine gueltige Zahl!" << endl;
			} catch (const std::out_of_range& e) {
				cout << "Zahl zu gross fuer int!" << endl;
			}
		}
		else {
			CPerson::load(file);
		}
		
	} while ((!file.eof()) && (tag.compare("/customer")));

	return 1;
}

CCustomer::~CCustomer() {

	cout << "Der Kunde " << this->getName() << " mit der Nummer " << this->CustomerNr << " wird zerstört.\n";
}

void CCustomer::print(){

	cout << this->getName() << " " << "(Kundennr.: " << this->CustomerNr << ")" << endl;
	this->getAddress().print();
	this->getBirthday().print();

}