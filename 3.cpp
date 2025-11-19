#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int *pa = &a;
    int *pb = &b;

    cout << *pa << " " << *pb << endl;
    return 0;
}
