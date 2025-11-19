#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int *pa = &a;
    int *pb = &b;

    int p = (*pa) * (*pb);
    cout << p << endl;

    return 0;
}
