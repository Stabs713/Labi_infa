#include "iostream";

using namespace std;

int main() {
int n;
cin >> n;

if (n < 0 || n > 12) {
	cout << "out of range" << endl;
	return(0);
}
long long fact = 1;
int i = 2;

while (i <= n) {
	fact *= i;
		i++;
}

cout << n << "! = " << fact;

return(0);
}