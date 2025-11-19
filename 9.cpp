#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    int *mn = p1;
    if (*p2 < *mn) mn = p2;
    if (*p3 < *mn) mn = p3;

    cout << *mn << endl;
    return 0;
}
