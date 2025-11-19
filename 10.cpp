#include <iostream>
using namespace std;

int main() {
    const int SIZE = 31;
    int t[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cin >> t[i];
    }

    int x;
    cin >> x;

    int *p = t;
    int day = -1;

    for (int i = 0; i < SIZE; i++) {
        if (*(p + i) < x) {
            day = i + 1;
            break;
        }
    }

    cout << day << endl;
    return 0;
}
