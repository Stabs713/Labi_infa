#include "iostream"
#include "vector"
#include "sum_even.h"

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	int n;

	cout << "Введите длину массива: " << endl;
	cin >> n;

	cout << "Введите первый массив: " << endl;
	vector<int> arr1(n);
	for (int i = 0; i < n; i++) {
		cin >> arr1[i];
	}

	cout << "Введите второй массив: " << endl;
	vector<int> arr2(n);
	for (int i = 0; i < n; i++) {
		cin >> arr2[i];
	}

	cout << "sum1=" << sumEven(arr1) << endl;
	cout << "sum2=" << sumEven(arr2) << endl;

	return 0;
}