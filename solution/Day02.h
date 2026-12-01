#ifndef DAY02_H
#define DAY02_H

#include <fstream>

#include "BaseSolution.h"

using namespace std;

class Day02 : public BaseSolution {
private:
public:
	void solutionA(ifstream &input, ofstream &output);
	void solutionB(ifstream &input, ofstream &output);
};

#endif // DAY02_H