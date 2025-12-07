#include "matrix_utils.h"
#include "algorithm"
#include "cmath"

using namespace std;

bool isPrime(int n) {
	if (n <= 1) return false;
	if (n <= 3) return true;
	if (n % 2 == 0 || n % 3 == 0) return false;

	for (int i = 5; i * i <= n; i += 6) {
		if (n % i == 0 || n % (i + 2) == 0) {
			return false;
		}
	}
	return true;
}

void sort(vector<pair<int, vector<vector<int>>>>& data) {
	std::sort(data.begin(), data.end(),
		[](const pair<int, vector<vector<int>>>& a,
			const pair<int, vector<vector<int>>>& b) {
				return a.first < b.first;
		});
}