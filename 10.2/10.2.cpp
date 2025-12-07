#include "iostream"
#include "fstream"
#include "string"
#include "vector"
#include "algorithm"
#include "iomanip"

using namespace std;

struct Car {
	string brand;
	double price;
};

vector<Car> readFile(const string& filename) {
	vector<Car> cars;
	ifstream file(filename, ios::binary);

	while (file) {
		Car car;
		size_t length;
		file.read(reinterpret_cast<char*>(&length), sizeof(length));
		car.brand.resize(length);
		file.read(&car.brand[0], length);
		file.read(reinterpret_cast<char*>(&car.price), sizeof(car.price));
		if (file) {
			cars.push_back(car);
		}
	}
	return cars;
}

void writeFile(const string& filename, const vector<Car>& cars) {
	ofstream file(filename, ios::binary);

	for (const auto& car : cars) {
		size_t length = car.brand.size();
		file.write(reinterpret_cast<char*>(&length), sizeof(length));
		file.write(car.brand.c_str(), length);

		file.write(reinterpret_cast<const char*>(&car.price), sizeof(car.price));

	}
}

void printFile(const vector<Car>& cars, const string& title) {
	cout << title << ":" << endl;
	cout << fixed << setprecision(2);
	for (const auto& car : cars) {
		cout << car.brand << " " << car.price << endl;
	}
	cout << endl;
}

void createFile() {
	vector<Car> TestCars = {
		{"Toyota", 25000.50},
		{"BMW", 45000.75},
		{"Honda", 22000.25},
		{"Mercedes", 55000.00},
		{"Ford", 18000.80}
	};
	writeFile("test.bin", TestCars);
}

int main() {
	setlocale(LC_ALL, "RU");
	createFile();

	vector<Car> cars = readFile("test.bin");
	printFile(cars, "Исходный файл");

	sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
		return a.price < b.price;
		});

	writeFile("test.bin", cars);
	cout << "Создан отсортированный файл" << endl;

	vector<Car> sortedCars = readFile("test.bin");
	printFile(sortedCars, "Отсортированный файл");

	return 0;

}
