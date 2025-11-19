#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    int *mx = p1;
    if (*p2 > *mx) mx = p2;
    if (*p3 > *mx) mx = p3;

    cout << *mx << endl;
    return 0;
}
