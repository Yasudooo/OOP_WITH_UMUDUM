#pragma once

#include <iostream>
#include <string>

#include "cprintedmedium.h"

class CMagazine : public CPrintedMedium
{
private:
	string Designer;

protected:
public:
	int load(std::ifstream &file);

	bool parseTag(std::ifstream &file, const std::string &tag, const std::string &value);
};