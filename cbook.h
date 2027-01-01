#pragma once

#include <iostream>
#include <string>
#include <fstream>

#include "cprintedmedium.h"

class CBook : public CPrintedMedium
{
private:
	std::string Author;

protected:
public:
	int load(std::ifstream &file);

	bool parseTag(std::ifstream &file, const std::string &tag, const std::string &value);
};