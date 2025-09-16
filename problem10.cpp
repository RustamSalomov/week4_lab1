#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float x, y;
    cin >> x >> y;
    if ((pow((x*x+y*y), 0.5))<=10)
        cout << "Point " << "(" << x << "," << y << ")" << " is in circle";
    else
        cout << "Point " << "(" << x << "," << y << ")" << " is not in circle";
    return 0;
}
