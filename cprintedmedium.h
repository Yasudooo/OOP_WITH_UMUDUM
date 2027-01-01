#pragma once

#include <string>
#include <fstream>

#include "cmedium.h"

class CPrintedMedium : virtual public CMedium
{
private:
	int Pages; // Anzahl der Seiten

protected:
public:
	bool parseTag(std::ifstream &file, const std::string &tag, const std::string &value);
};