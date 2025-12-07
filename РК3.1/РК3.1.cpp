#include "iostream"
#include "string"
#include "vector"

using namespace std;

struct Book {
	string title;
	string author;
	int year;
};

void compressRow(Book shelf[][4], int row, int cols) {
	Book temp[4];
	int index = 0;

	for (int j = 0; j < cols; j++) {
		if (shelf[row][j].year != 0) {
			temp[index] = shelf[row][j];
			index++;
		}
	}

	for (int j = 0; j < cols; j++) {
		if (j < index) {
			shelf[row][j] = temp[j];
		}
		else {
			shelf[row][j] = { "","",0 };
		}
	}
}

int countBooks(Book shelf[][4], int rows, int cols, string author) {
	int count = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			if (shelf[i][j].author == author) {
				count++;
			}
		}
	}
	return count;
}

void printShelf(Book shelf[][4], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		cout << "Row " << i << ": ";
		for (int j = 0; j < cols; j++) {
			if (shelf[i][j].year != 0) {
				cout << "[" << shelf[i][j].title << "] ";
			}
			else {
				cout << "[empty]";
			}
		}
		cout << endl;
	}
}

int main() {
	const int ROWS = 3;
	const int COLS = 4;
	Book shelf[ROWS][COLS] = {
		{{"Book1", "Author1", 2000}, {"", "", 0}, {"Book2", "Author2", 2005}, {"", "", 0}},
		{{"Book3", "Author1", 2010}, {"Book4", "Author3", 2015}, {"", "", 0}, {"Book5", "Author2", 2020}},
		{{"", "", 0}, {"Book6", "Author1", 2018}, {"Book7", "Author1", 2022}, {"", "", 0}}
	};
	cout << "Before compression: " << endl;
	printShelf(shelf, ROWS, COLS);
	int ROW1;
	cout << "Choose row for compression";
	cin >> ROW1;

	compressRow(shelf, ROW1, COLS);

	cout << "\n After compression row" << ROW1 << ": " << endl;
	printShelf(shelf, ROWS, COLS);

	string author;
	cout << "Choose author:" << endl;
	cin >> author;
	int count = countBooks(shelf, ROWS, COLS, author);
	cout << "\nBooks by " << author << ": " << count << endl;

	return 0;
}