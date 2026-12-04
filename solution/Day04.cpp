#include <iostream>
#include <fstream>

#include "Day04.h"

using namespace std;

bool validator(string instruction, string match) {
	int repeat = match.length() / instruction.length();
	int offset = match.length() % instruction.length();
	int n = instruction.length();

	for (int i = 0; i < match.length(); i++) {
		if (instruction[i % n] == '?' && match[i] != '?') {
			instruction[i % n] = match[i];
		}
		if (instruction[i % n] != match[i] && match[i] != '?') {
			return false;
		}
	}
	return true;
}

void Day04::solutionA(ifstream &input, ofstream &output) {
	long solution = 0;
	string inp;
	while (input >> inp) {
		string substr = "";
		for (int i = 0; i < inp.length(); i++) {
			substr = substr + inp[i];
			if (validator(substr, inp)) {
				solution += i + 1;
				break;
			}
		}
	}
	output << solution;
}

void Day04::solutionB(ifstream &input, ofstream &output) {
	long solution = 0;
	string barcode = "";
	string inp;
	while (input >> inp) {
		barcode = barcode + inp;
	}
	string substr = "";
	for (int i = 0; i < barcode.length(); i++) {
		substr = substr + barcode[i];
		if (validator(substr, barcode)) {
			solution += i + 1;
			break;
		}
	}
	output << solution;

}