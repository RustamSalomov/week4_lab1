#include <iostream>
using namespace std;
int main() {
    int x;
    cout<<"Enter a three-digit integer: ";
    cin>>x;
    if ((x%10)*100+x%100==x)
        cout<<x<<" is a palindrome";
    else
        cout<<x<<" is not a palindrome";
    return 0;
}
