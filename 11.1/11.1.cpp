#include "iostream"
#include "fstream"
#include "string"
#include "cctype"

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	ofstream outfile("test.txt");

	string line;
	cout << "Введите строки (пустую чтобы закончить): " << endl;
	while (getline(cin, line) && !line.empty()) {
		outfile << line << endl;
	}
	outfile.close();

	int k;
	cout << "Введите искомую строку: " << endl;
	cin >> k;

	ifstream infile("test.txt");

	string k_line;
	int line_count = 0;
	while (getline(infile, k_line)) {
		line_count++;
		if (line_count == k) {
			break;
		}
	}

	if (line_count < k) {
		cout << "Нет такой строки! " << endl;
		infile.close();
		return 0;
	}
	infile.close();

	int digit_count = 0;
	for (char c : k_line) {
		if (isdigit(c)) {
			digit_count++;
		}
	}

	outfile.open("test.txt", ios::app);

	outfile << "Количество чисел в строке: " << digit_count << endl;
	outfile.close();

	cout << "Итоговый файл: " << endl;

	infile.open("test.txt");

	while (getline(infile, line)) {
		cout << line << endl;
	}
	infile.close();

	return 0;
}

