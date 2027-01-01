#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "tools.h"
#include "cbook.h"

int CBook::load(std::ifstream &file)
{
	if (!file)
	{
		cerr << "Die Datei ist nicht geöffnet.\n";
		return -1;
	}
	string line, tag, value;
	do
	{
		getline(file, line);
		parseLine(line, tag, value);
		parseTag(file, tag, value);
	} while (!file.eof() && tag != "/book");
	return 1;
}

bool CBook::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "author")
	{
		this->Author = value;
		return true;
	}
	return CPrintedMedium::parseTag(file, tag, value);
}
