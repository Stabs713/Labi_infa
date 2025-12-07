#include "sum_even.h"

using namespace std;

int sumEven(const std::vector<int>& arr) {
	int sum = 0;
	for (int num : arr) {
		if (num % 2 == 0) {
			sum += num;
		}
	}
	return sum;
}