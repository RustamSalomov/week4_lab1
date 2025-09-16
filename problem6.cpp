#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;
    cin >> a >> b >> c;
    if (b*b-4*a*c < 0)
        cout << "The equation doesn't have the roots";
    else if (b*b-4*a*c == 0)
        cout << "x1=x2=" << (-b/(2*a));
    else
        cout << "x1=" << ((-b+(pow(b*b-4*a*c, 0.5)))/(2*a)) << endl;
        cout << "x2=" << ((-b-(pow(b*b-4*a*c, 0.5)))/(2*a));
    return 0;
}
