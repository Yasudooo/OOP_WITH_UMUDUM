#ifndef CEMPLOYEE_H

#define CEMPLOYEE_H

class CEmployee: virtual public CPerson, public CCustomer
{
	private :
		int EmployeeNr;
	
	protected :

	public :

		

		// load halt
		int load(std::ifstream &file);

		virtual ~CEmployee();

		void virtual print();

};

#endif