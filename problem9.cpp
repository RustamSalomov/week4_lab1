#include <iostream>
using namespace std;
int main() {
    int v;
    cin >> v;
    if (v<20)
        cout << "Too slow";
    else if (v>80)
        cout << "Too fast";
    else
        cout << "Just right";
    return 0;
}
