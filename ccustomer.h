#ifndef CCUSTOMER_H

#define CCUSTOMER_H

class CCustomer: virtual public CPerson
{
	private :
		int CustomerNr;
	
	protected :

	public :

	int load(std::ifstream &file);

	virtual ~CCustomer();

	void virtual print();

};

#endif