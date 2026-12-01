#ifndef DAYTEMPLATE_H
#define DAYTEMPLATE_H

#include <fstream>

#include "BaseSolution.h"

using namespace std;

class DayTemplate : public BaseSolution {
private:
public:
	void solutionA(ifstream &input, ofstream &output);
	void solutionB(ifstream &input, ofstream &output);
};

#endif // DAYTEMPLATE_H