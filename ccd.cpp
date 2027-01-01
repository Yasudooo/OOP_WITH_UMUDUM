#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "ccd.h"

int CCD::load(std::ifstream &file)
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
	} while (!file.eof() && tag != "/cd");
	return 1;
}

bool CCD::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "interpret")
	{
		this->interpret = value;
		return true;
	}
	if (tag == "track")
	{
		this->track = value;
		return true;
	}
	return CMedium::parseTag(file, tag, value);
}