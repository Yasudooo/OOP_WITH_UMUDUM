#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "cprintedmedium.h"

bool CPrintedMedium::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "pages")
	{
		this->Pages = value;
		return true;
	}
	return CMedium::parseTag(file, tag, value);
}
