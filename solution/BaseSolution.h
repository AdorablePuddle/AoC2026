#ifndef BASESOLUTION_H
#define BASESOLUTION_H

#include <fstream>

using namespace std;

class BaseSolution {
private:
public:
	virtual void solutionA(ifstream &input, ofstream &output) = 0;
	virtual void solutionB(ifstream &input, ofstream &output) = 0;

	virtual ~BaseSolution() = default;
};

#endif // BASESOLUTION_H