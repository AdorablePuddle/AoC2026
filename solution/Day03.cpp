#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

#include "Day03.h"

using namespace std;
int width = 0, height = 0;
vector<vector<bool>> map;

void getInput(ifstream &input) {
	width = 0; 
	height = 0;
	map.clear();
	string line;
	while (input >> line) {
		map.push_back(vector<bool>());
		width = max(width, (int)line.length());
		for (int i = 0; i < line.length(); i++) {
			map[height].push_back((line[i] == '#')? true : false);
		}
		height += 1;
	}
}

void Day03::solutionA(ifstream &input, ofstream &output) {
	getInput(input);
	long long answer = 0;
	for (int w = 2; w <= min(width, height); w++) {
		for (int r = 0; r + w - 1 < height; r++) {
			for (int c = 0; c + w - 1 < width; c++) {
				answer += map[r][c] && map[r + w - 1][c] && map[r][c + w - 1] && map[r + w - 1][c + w - 1];
			}
		}
	}
	output << answer;
}

void Day03::solutionB(ifstream &input, ofstream &output) {
	getInput(input);
	long long answer = 0;
	for (int w = 2; w <= min(width, height); w++) {
		for (int r = 0; r + w - 1 < height; r++) {
			for (int c = 0; c + w - 1 < width; c++) {
				for (int p = 0; p < w - 1; p++) { // Rotation
					answer += map[r][c + p] && map[(r + w - 1) - p][c] && map[r + p][c + w - 1] && map[r + w - 1][(c + w - 1) - p];
				}
			}
		}
	}
	output << answer;
}