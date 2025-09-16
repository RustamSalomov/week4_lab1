#include <iostream>
using namespace std;
int main() {
    int x;
    int y;
    int z;
    cin >> x;
    cin >> y;
    cin >> z;
    if (x > y && x > z) {
        cout << x << " is the largest number";
    }
    else if (y > x && y > z) {
        cout << y << " is the largest number";
    }
    else if (z > x && z > y) {
        cout << z << " is the largest number";
    }

    return 0;
}
