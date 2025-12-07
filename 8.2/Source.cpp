#include "iostream"
#include "string"

using namespace std;


int main() {
	setlocale(LC_ALL, "RU");

	string input;
	getline(cin, input);
	
	int word_cnt = 0;

	if (input.empty()) {
		word_cnt = 0;
	}
	else {
		for (int i = 0; i < input.length(); i++) {
			if (input[i] == ' ') {
				word_cnt++;
			}
		}
		word_cnt++;
	}
	cout << word_cnt << endl;

	return 0;
}