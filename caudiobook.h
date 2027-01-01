#pragma once

#include <iostream>
#include <string>

#include "cbook.h"
#include "ccd.h"

class CAudioBook : public CBook, public CCD
{
private:
	int countCDs; // Anzahl der CDs
protected:
public:
	int load(ifstream &file);

	bool parseTag(std::ifstream &file, const string &tag, const string &value);
};