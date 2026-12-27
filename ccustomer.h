#ifndef CCUSTOMER_H

#define CCUSTOMER_H

class CCustomer: virtual public CPerson
{
	private :
		string CustomerNr;
	
	protected :

		bool CCustomer::parseTag(std::ifstream& file, const string& tag, const string& value) {
			if (tag == "customernr") { this->CustomerNr = value; return true; }
			return CPerson::parseTag(file, tag, value);
		}

	public :

	CCustomer(string CustomerNr, string name, CAddress Address, CDate Birthday);

	int load(std::ifstream &file);

	void setCustomerNr(string CustomerNr);

	string getCustomerNr();

	virtual ~CCustomer();

	void virtual print();

};

#endif