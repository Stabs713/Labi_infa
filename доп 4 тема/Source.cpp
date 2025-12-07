#include "iostream"
#include "vector"
#include <climits>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
        a[i] = i * 34 - i * i * i;

 
    for (int i = 0; i < n; i++)
        if (a[i] >= 0) cout << a[i] << " ";
    cout << endl;


    for (int i = 0; i < n; i++)
        if (a[i] < 0) cout << a[i] << " ";
    cout << endl;

    
    if (n > 0) {
        int max_val = a[0];  
        int min_val = a[0];  

        for (int i = 1; i < n; i++) {
            if (max_val < a[i]) max_val = a[i];
            if (min_val > a[i]) min_val = a[i];
        }

        cout << "max: " << max_val << endl;
        cout << "min: " << min_val << endl;  
    }
    else {
        cout << "Массив пуст!" << endl;
    }

    return 0;
}