#include "iostream";
#include "string";
#include "cctype";

using namespace std;

int main() {
	string input;
	getline(cin, input);

	bool encountered[256] = {false};
	string result;

	for (char c : input) {
		unsigned char new_c = static_cast<unsigned char> (c);
		char lower_c = tolower(new_c);

		if (!encountered[lower_c]) {
			result += c;
			encountered[lower_c] = true;
		}
	}

	cout << result << endl;
	return 0;
}
