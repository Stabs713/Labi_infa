#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>


using namespace std;


void createTestFile() {
	string filename = "test.bin";
	ofstream outFile(filename, ios::binary);

	if (!outFile) {
		cout << "Error" << endl;
		return;
	}

	double testData[] = { 3.14, 2.71, 8.99, 1.41, 8.99, 4.67 };

	for (double num : testData) {
		outFile.write((char*) &num, sizeof(num));
	}

	cout << "Тестовый файл создан" << endl;
}

int main() {
	setlocale(LC_ALL, "RU");
	createTestFile();
	string filename = "test.bin";
	double x = 42.5;

	vector<double> numbers;

	ifstream inFile(filename, ios::binary);

	if (!inFile) {
		cout << "Error" << endl;
		return 1;
	}

	double num;
	while (inFile.read((char*)&num, sizeof(num))) {
		numbers.push_back(num);
	}

	inFile.close();

	if (numbers.empty()) {
		numbers.push_back(x);
	}
	else {
		double maxVal = numbers[0];
		int maxindex = 0;

		for (int i = 1; i < numbers.size(); i++) {
			if (numbers[i] > maxVal) {
				maxVal = numbers[i];
				maxindex = i;
			}
		}
		numbers.insert(numbers.begin() + maxindex + 1, x);
	}
	
	ofstream outFile(filename, ios::binary);

	if (!outFile) {
		cout << "Error" << endl;
		return 1;
	}

	for (const double num : numbers) {
		outFile.write((char*)&num, sizeof(num));
	}
	outFile.close();


	cout << "Содержимое файла: " << endl;

	ifstream displayFile(filename, ios::binary);

	if (!displayFile) {
		cout << "Error" << endl;
		return 1;
	}

	double displayNum;
	while (displayFile.read((char*)&displayNum, sizeof(displayNum))) {
		cout << fixed << setprecision(3) << displayNum << endl;
	}

	displayFile.close();

	remove(filename.c_str());
	

	return(0);

}
