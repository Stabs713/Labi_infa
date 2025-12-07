#include "iostream"
#include "fstream"
#include "vector"
#include "string"
#include "limits"
#include "matrix_utils.h"

using namespace std;

const string Default_filename = "matrices.txt";

void createTestFile() {
	string filename;
	cout << "Введите имя файла (по умолчанию " << Default_filename << "): ";
	cin.ignore();
	getline(cin, filename);
	if (filename.empty())
		filename = Default_filename;

	ofstream file(filename);
	if (!file) {
		cerr << "Ошибка: Не удалось создать файл: " << filename << endl;
		return;
	}

	vector<vector<vector<int>>> testMatrices = {
		{{4, 6}, {8, 9}}, 
		{{2, 3, 4}, {5, 6, 7}, {8, 9, 10}},
		{{2, 3}, {5, 7}},
		{{11, 4, 6}, {8, 13, 9}, {10, 12, 17}}
	};

	for (const auto& matrix : testMatrices) {
		int n = matrix.size();
		file << n << "\n";

		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				file << matrix[i][j];
				if (i < n - 1 || j < n - 1) file << " ";
			}
		}
		file << "\n";
	}

	cout << "Тестовый файл '" << filename << "' успешно создан!\n";

}

void formatFile() {
	string inputFilename, outputFilename;
	cout << "Введите имя входного файла (по умолчанию " << Default_filename << "): ";
	cin.ignore();
	getline(cin, inputFilename);
	if (inputFilename.empty())
		inputFilename = Default_filename;

	cout << "Введите имя выходного файла: ";
	getline(cin, outputFilename);
	if (outputFilename.empty()) {
		outputFilename = "sorted_" + inputFilename;
	}

	ifstream inputFile(inputFilename);
	if (!inputFile) {
		cerr << "Ошибка: Не удалось открыть входной файл: " << inputFilename << endl;
		return;
	}

	vector<vector<vector<int>>> matrices;
	vector<int> primeCounts;

	int n;
	while (inputFile >> n) {
		if (n <= 0) {
			cerr << "Ошибка: Неверный размер матрицы: " << n << endl;
			inputFile.close();
			return;
		}

		vector<vector<int>> matrix(n, vector<int>(n));
		int primeCount = 0;

		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (!(inputFile >> matrix[i][j])) {
					cerr << "Ошибка: Неверные данные матрицы" << endl;
					inputFile.close();
					return;
				}
				if (isPrime(matrix[i][j])) {
					primeCount++;
				}
			}
		}

		matrices.push_back(matrix);
		primeCounts.push_back(primeCount);
	}
	inputFile.close();

	if (matrices.empty()) {
		cout << "Файл не содержит матриц или пуст." << endl;
		return;
	}

	vector<pair<int, vector<vector<int>>>> sortData;
	for (size_t i = 0; i < matrices.size(); i++) {
		sortData.push_back({ primeCounts[i],matrices[i]});
	}

	sort(sortData);

	ofstream outputFile(outputFilename);
	if (!outputFile) {
		cerr << "Ошибка: Не удалось создать выходной файл: " << outputFilename << endl;
		return;
	}

	for (const auto& data : sortData) {
		const auto& matrix = data.second;
		int n = matrix.size();

		outputFile << n << "\n";
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				outputFile << matrix[i][j];
				if (i < n - 1 || j < n - 1) outputFile << " ";
			}
		}
		outputFile << "\n";

	}
	outputFile.close();

	cout << "Матрицы отсортированы по количеству простых чисел и сохранены в '" << outputFilename << "'\n";

	cout << "Количество простых чисел в отсортированных матрицах: ";
	for (const auto& data : sortData) {
		cout << data.first << " ";
	}
	cout << endl;
}

void viewFile() {
	string filename;
	cout << "Введите имя файла для просмотра (по умолчанию " << Default_filename << "): ";
	cin.ignore();
	getline(cin, filename);
	if (filename.empty()) {
		filename = Default_filename;
	}

	ifstream file(filename);
	if (!file) {
		cerr << "Ошибка: Не удалось открыть файл: " << filename << endl;
		return;
	}

	cout << "\n=== Содержимое файла '" << filename << "' ===" << endl;

	string line;
	int lineNumber = 1;
	while (getline(file, line)) {
		cout << lineNumber << ": " << line << endl;
		lineNumber++;
	}

	file.close();
	cout << "=== Конец файла ===" << endl;
}

int main() {
	setlocale(LC_ALL, "RU");
	int choice;

	do {
		cout << "\n=== Программа работы с матрицами ===" << endl;
		cout << "1. Создать тестовый файл с матрицами" << endl;
		cout << "2. Отсортировать матрицы по количеству простых чисел" << endl;
		cout << "3. Просмотреть файл" << endl;
		cout << "4. Выход" << endl;
		cout << "Выберите действие: ";
		cin >> choice;

		switch (choice) {
		case 1:
			createTestFile();
			break;
		case 2:
			formatFile();
			break;
		case 3:
			viewFile();
			break;
		case 4:
			cout << "Выход из программы" << endl;
			break;
		default:
			cout << "Неверный выбор. Попробуйте снова." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			break;

		}
	} while (choice != 4);
	return 0;
}	