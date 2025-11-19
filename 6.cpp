#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int *pa = &a;
    int *pb = &b;

    int s = *pa + *pb;
    cout << s << endl;

    return 0;
}
