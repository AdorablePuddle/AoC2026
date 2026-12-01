#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <vector>
#include <algorithm>

#include "Day01.h"

using namespace std;
const int N = 1000;

void Day01::solutionA(ifstream &input, ofstream &output) {
	vector<int> pos(N, -1);
	vector<pair<int, long long>> a;
	long long tmp;

	while (input >> tmp) {
		if (pos[tmp] == -1) {
			pos[tmp] = (int)a.size();
			a.push_back(pair<int, long long>(0, tmp));
		}
		a[pos[tmp]].first += 1;
	}
	sort(a.begin(), a.end(), greater<>());

	output << (long long)(a[0].second * a[1].second * a[2].second);
}

void Day01::solutionB(ifstream &input, ofstream &output) {
	vector<int> pos(N, -1);
	vector<pair<int, long long>> a;
	long long tmp;

	while (input >> tmp) {
		if (pos[tmp] == -1) {
			pos[tmp] = (int)a.size();
			a.push_back(pair<int, long long>(0, tmp));
		}
		a[pos[tmp]].first += 1;
	}
	sort(a.begin(), a.end());

	output << (long long)(a[0].second * a[1].second * a[2].second);
}