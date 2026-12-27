#ifndef CEMPLOYEE_H

#define CEMPLOYEE_H

class CEmployee: virtual public CPerson, public CCustomer
{
	private :
		string EmployeeNr;
	
	protected :

	bool CEmployee::parseTag(std::ifstream& file, const std::string& tag, const std::string& value) {
		if (tag == "employeenr") { this->EmployeeNr = value; return true; }
		return CCustomer::parseTag(file, tag, value);
	}

	public :

		CEmployee(string EmployeeNr, string CustomerNr, string name, CAddress &Address, CDate &Birthday);

		// load halt
		int load(std::ifstream &file);

		void setEmployeeNr(string EmployeeNr);

		string getEmployeeNr();

		virtual ~CEmployee();

		void virtual print();

};

#endif