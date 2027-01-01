#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

#include "caudiobook.h"

int CAudioBook::load(std::ifstream &file)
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
	} while (!file.eof() && tag != "/audiobook");
	return 1;
}

bool CAudioBook::parseTag(std::ifstream &file, const string &tag, const string &value)
{
	if (tag == "countcds")
	{
		this->CD = value;
		return true;
	}
	return CBook::parseTag(file, tag, value) || CCD::parseTag(file, tag, value);
	// Erstmal Cbook parsetag -> falls nicht gefunden wird (return false) wird ccd aufgerufen
}
