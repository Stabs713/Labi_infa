#include "iostream";

using namespace std;

int main() {
	int N;
	cin >> N;

	if (N > 20) N = 20;
	int arr[20] = { 0 };

	for (int i = 0; i < N; i++)
		cin >> arr[i];

	int writer = 0;
	for (int reader = 0; reader < N; reader++) {
		if (arr[reader] >= 0) {
			arr[writer] = arr[reader];
			writer++;
		}
	}
	int new_lenght = writer;
	for (int i = 0; i < new_lenght; i++) {
		cout << arr[i] << " ";
	}
	int current_value = arr[0];
	int count = 1;
	int rle_writer = 0;

	for (int i = 0; i < new_lenght; i++) {
		if (arr[i] == current_value)
			count++;
		else {
			arr[rle_writer] = current_value;
			arr[rle_writer + 1] = count;
			rle_writer += 2;

			current_value = arr[i];
			count = 1;
		}
	}

	arr[rle_writer] = current_value;
	arr[rle_writer + 1] = count;
	rle_writer += 2;

	int logical_lenght = rle_writer;
	
	for (int i = logical_lenght; i < 20; i++)
		arr[i] = 0;

	cout << logical_lenght << endl;
	for (int i = 0; i < logical_lenght; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	return 0;
}