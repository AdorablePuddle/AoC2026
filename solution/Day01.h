#ifndef DAY01_H
#define DAY01_H

#include <fstream>

#include "BaseSolution.h"

using namespace std;

class Day01 : public BaseSolution {
private:
public:
	void solutionA(ifstream &input, ofstream &output);
	void solutionB(ifstream &input, ofstream &output);
};

#endif // DAY01_H