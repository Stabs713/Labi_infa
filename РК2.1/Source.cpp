#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++) {
        cin >> vec[i]
    }

    if (n == 0) {
        return 0;
    }


    int max_index = 0;
    int min_index = 0;

    for (int i = 1; i < n; i++) {
        if (vec[i] > vec[max_index]) {
            max_index = i;
        }
        if (vec[i] < vec[min_index]) {
            min_index = i;
        }
    }


    if (max_index + 1 == min_index) {

        for (int i = 0; i < n; i++) {
            if (i > 0) cout << " ";
            cout << vec[i];
        }
        cout << endl;
    }
    else {
        vector<int> new_vec;

        for (int i = 0; i < n; i++) {
            if (i == max_index) {
                continue;
            }

            if (i == min_index) {
                new_vec.push_back(vec[max_index]);
            }
            new_vec.push_back(vec[i]);
        }

        for (int i = 0; i < new_vec.size(); i++) {
            if (i > 0) cout << " ";
            cout << new_vec[i];
        }
        cout << endl;
    }

    return 0;
}