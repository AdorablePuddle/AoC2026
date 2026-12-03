#ifndef DAY04_H
#define DAY04_H

#include <fstream>

#include "BaseSolution.h"

using namespace std;

class Day04 : public BaseSolution {
private:
public:
	void solutionA(ifstream &input, ofstream &output);
	void solutionB(ifstream &input, ofstream &output);
};

#endif // DAY04_H