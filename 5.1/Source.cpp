#include "iostream"
#include "vector"

using namespace std;

int main(){
	int N, M;
	cin >> N >> M;

	if (N < 1 || N > 20 || M < 1 || M > 20)
		cout << "Error" << endl;

	vector<vector<int>> matrix(N, vector<int>(M));
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			matrix[i][j] = i * i * i - j * j;
		}
	}

	vector<int> sumRows(N, 0);
	vector<int> sumCols(M, 0);

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			sumRows[i] += matrix[i][j];
			sumCols[j] += matrix[i][j];
		}
	}

	cout << endl;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;

	cout << "rows:";
	for (int i = 0; i < N; i++)
		cout << " " << sumRows[i];

	cout << endl << "cols:";
	for (int j = 0; j < M; j++)
		cout << " " << sumCols[j];

	return(0);
}
