#pragma once

#include <string>
#include <fstream>

#include "cmedium.h"

class CCD : virtual public CMedium
{
private:
	string interpret;
	int track; // Anzahl der Tracks

protected:
public:
};