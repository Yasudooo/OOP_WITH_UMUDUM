#pragma once

#include <string>
#include <fstream>

#include "cmedium.h"
#include "ctime.h"

class CDvD : public CMedium
{
private:
	string Actor;	   // schauspieler
	CTime Playingtime; // Abspielzeit
protected:
public:
	int load(std::ifstream &file);

	bool parseTag(std::ifstream &file, const std::string &tag, const std::string &value);
};