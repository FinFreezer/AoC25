#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;
void rotation(vector<string>);

int main() {
	string text;
	vector<string> input;
	ifstream PuzzleFile("../python/day1input");
	if ( not PuzzleFile.is_open() ) {
		cout << "File not found." << endl;
		return 1;
	}

	while( getline (PuzzleFile, text) ){
		input.push_back(text);
	}
	cout << "Read inputs:" << input.size() << endl;
	rotation(input);
	return 0;
}

void rotation(vector<string> inputs) {
	string direction = "";
	int step = 0;
	int hits = 0;
	int current = 50;
	int bottom = 0;
	int top = 99;
	size_t lines = inputs.size() - 1;

	for (int i = 0; i < lines; ++i ) {
		//cout << inputs.at(i) << endl;
		string cont = inputs.at(i);
		direction = cont.substr(0, 1);
		step = stoi(cont.substr(1));
		//cout << "Current is " << cont << ", Direction is " << direction << " and step is " << step << endl;
		if (step > 100) {
			step = step % 100;
		}

		if ( direction == "R" ) {
			if ( current + step == 100 ) {
				++hits;
				current = 0;
			} else if ( current + step <= 99 ) {
				current = current + step;
			} else {
				int required = (100 - current);
				int leftover = step - required;
				current = leftover;
			}


		} else {
			if ( current - step == 0 ) {
				++hits;
				current = 0;
			} else if ( current - step > 0 ) {
				current = current - step;
			} else { 
				int leftover = step - current;
				current = 100 - leftover;
			}
		}
	}
	cout << "The number of hits found is " << hits << endl;
}