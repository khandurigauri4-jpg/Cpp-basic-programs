// finding factorial of a number
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << " enter a number " << endl;
    cin >> n;
    int f = 1;
    for( int i = 1; i<=n; i++)
    {
        f = f*i;
    }
cout << "factorial of the number is = " << f;
    return 0;
}