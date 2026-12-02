#include <iostream>
#include <fstream>
#include <string>

#include "Day02.h"

using namespace std;
const string PATTERN = "roygbv";
const string SORT_PATTERN = "rvbgyo";

int position[] = {
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1, 
	-1
};

void compose() {
	for (int p = 0; p < PATTERN.length(); p++) {
		position[int(PATTERN[p] - 'a')] = p; 
	}
}

int subMod(int a, int b, int m) { // (a - b) % m
	return ((a % m + m) - b % m) % m;
}

string countingSort(string s) {
	int counting[26] = {};
	for (char c : s) {
		int p = int(c - 'a');
		counting[p]++;
	}
	string output = "";
	for (char c : SORT_PATTERN) {
		int t = counting[int(c - 'a')];
		for (int i = 0; i < t; i++) {
			output = output + c;
		}
	}
	return output;
}

void Day02::solutionA(ifstream &input, ofstream &output) {
	compose();
	string s;
	input >> s;
	int currentPosition = 0;
	int totalStep = 0;
	for (char c : s) {
		int next = position[int(c - 'a')];
		int step = subMod(next, currentPosition, PATTERN.length());
		if (step == 0) step += PATTERN.length();
		totalStep += step;
		currentPosition = next;
	}
	output << totalStep;
}

void Day02::solutionB(ifstream &input, ofstream &output) {
	compose();
	string s;
	input >> s;
	s = countingSort(s);
	
	int currentPosition = 0;
	int totalStep = 0;
	for (char c : s) {
		int next = position[int(c - 'a')];
		int step = subMod(next, currentPosition, PATTERN.length());
		if (step == 0) step += PATTERN.length();
		totalStep += step;
		currentPosition = next;
	}
	output << totalStep;
}