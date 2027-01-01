#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "cmagazine.h"

int CMagazine::load(std::ifstream &file)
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
	} while (!file.eof() && tag != "/magazine");
	return 1;
}

bool CMagazine::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "designer")
	{
		this->Designer = value;
		return true;
	}
	return CPrintedMedium::parseTag(file, tag, value);
}