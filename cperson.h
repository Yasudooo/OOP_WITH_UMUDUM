#ifndef CPERSON_H

#define CPERSON_H

class CPerson
{
	string Name;
	CAddress Address;
	CDate Birthday;

protected:

	bool CPerson::parseTag(std::ifstream& file, const std::string& tag, const std::string& value) {
		if (tag == "name")     { this->Name = value; return true; }
		if (tag == "address")  { this->Address.load(file); return true; }
		if (tag == "birthday") { this->Birthday.load(file); return true; }
    	return false;
	}

public:
	// Konstruktoren
	CPerson(string Name, CAddress &Address, CDate &Birthday);

	// Dekonstruktor
	virtual ~CPerson();

	// sonstige Methoden
	void print();

	// set Methoden
	void setName(string);
	void setAddress(CAddress);
	void setBirthday(CDate);

	// get Methoden
	string getName();
	CAddress getAddress();
	CDate getBirthday();

	// Speichern (written by Umut):
	int virtual load(std::ifstream &file);
	// std:ifstream ist der Datentyp einer mit Open geöffneten file. Und Differenzierung statt pointer
	// um nullpointer zu vermeiden. Die Differenzierung garantiert quasi ne File.
};

#endif