#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <set>

#include "Day05.h"

using namespace std;

struct Button {
	string buttonText;
	stringstream ss;
	int a, b;
	int mode; // app, mul, div, to, oct, bksp

	Button(string input) {
		this->buttonText = input;
		switch (input[1]) {
			case '*':
				this->mode = 1;
				parse(input);
				break;
			case '/':
				this->mode = 2;
				parse(input);
				break;
			case 'o':
				this->mode = 4;
				break;
			case 'b':
				this->mode = 5;
				break;
			default:
				if (input.find('-') != string::npos) {
					this->mode = 3;
					parseTo(input);
				} else {
					this->mode = 0;
					parse(input);
				}
				break;
		}
	}

	void parse(string input) {
		string value = "";
		for (char c : input) {
			if (isdigit(c)) {
				value = value + c;
			}
		}
		a = stoi(value);
		b = 0;
	}

	void parseTo(string input) {
		string value1 = "";
		string value2 = "";
		bool toggle = false;
		for (int i = 1; i < input.length(); i++) {
			if (!isdigit(input[i])) {
				toggle = true;
				continue;
			}
			if (!toggle) {
				value1 = value1 + input[i];
			} else {
				value2 = value2 + input[i];
			}
		}
		a = stoi(value1);
		b = stoi(value2);
	}

	void update(int &current) {
		string currentString = to_string(current);
		string aS = to_string(a);
		string bS = to_string(b);
		switch (mode) {
			case 0:
				currentString = currentString + to_string(this->a);
				if (stoi(currentString) > 9999) break;
				current = stoi(currentString);
				break;
			case 1:
				if (current * a > 9999) break;
				current *= this->a;
				break;
			case 2:
				if (current / a > 9999) break;
				current /= this->a;
				break;
			case 3:
				for (int i = 0; i < currentString.length(); i++) {
					if (currentString[i] == aS[0]) {
						currentString[i] = bS[0];
					}
				}
				if (stoi(currentString) > 9999) break;
				current = stoi(currentString);
				break;
			case 4:
				this->ss.clear();
				ss << oct << current;
				ss >> currentString;
				if (stoi(currentString) > 9999) break;
				current = stoi(currentString);
				break;
			case 5:
				if (current == 0) return;
				currentString = currentString.substr(0, currentString.length() - 1);
				if (currentString == "") current = 0;
				else current = stoi(currentString);
				break;
		}
	}
};

vector<Button> buttons;
set<int> visited;

const int MAX_STEP = 3;

void limit_dfs(int currentPosition, int step_limit) {
	if (step_limit <= 0) return;
	for (int i = 0; i < (int)buttons.size(); i++) {
		int nextPosition = currentPosition;
		buttons[i].update(nextPosition);
		if (visited.find(nextPosition) == visited.end()) {
			visited.insert(nextPosition);
		}
		limit_dfs(nextPosition, step_limit - 1);
	}
}

void dfs(int currentPosition) {
	for (int i = 0; i < (int)buttons.size(); i++) {
		int nextPosition = currentPosition;
		buttons[i].update(nextPosition);
		if (visited.find(nextPosition) == visited.end()) {
			visited.insert(nextPosition);
			dfs(nextPosition);
		}
	}
}

void Day05::solutionA(ifstream &input, ofstream &output) {
	visited.clear();
	buttons.clear();
	int sum = 0;
	string inp;
	while (input >> inp) {
		buttons.push_back(Button(inp));
	}
	visited.insert(0);
	limit_dfs(0, MAX_STEP);
	for (const auto& num : visited) {
		sum += num;
	}
	output << sum;
}

void Day05::solutionB(ifstream &input, ofstream &output) {
	visited.clear();
	buttons.clear();
	int sum = 0;
	string inp;
	while (input >> inp) {
		buttons.push_back(Button(inp));
	}
	visited.insert(0);
	dfs(0);
	for (const auto& num : visited) {
		sum += num;
	}
	output << sum;
}