#ifndef CLIBRARYPOOL_H

#define CLIBRARYPOOL_H

#include <string>
#include <vector>
#include "clibrary.h"
#include "cemployee.h"
#include "ccustomer.h"

class CLibraryPool
{
	string Büchereiverband;
	CEmployee *elPatron;
	vector<CLibrary *> libraryStores;
	vector<CCustomer *> Customer;

public:
	CLibraryPool(string, CEmployee *);
	CLibraryPool(const char *);
	~CLibraryPool();
	void add(CLibrary *);
	void add(CCustomer *);
	void print();
};

#endif
