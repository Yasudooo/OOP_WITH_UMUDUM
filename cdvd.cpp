#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "cdvd.h"

int CDvD::load(std::ifstream &file)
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
	} while (!file.eof() && tag != "/dvd");
	return 1;
}

bool CDvD::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "actor")
	{
		this->Actor = value;
		return true;
	}
	if (tag == "playingtime")
	{
		this->CTime::load();
	}
	return CMedium::parseTag(file, tag, value);
}
