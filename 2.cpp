#include <iostream>
using namespace std;

int main() {
    int v;
    cout << "Enter a number: ";
    cin >> v;

    int *p = &v;

    cout << p << endl;
    cout << &p << endl;

    return 0;
}
