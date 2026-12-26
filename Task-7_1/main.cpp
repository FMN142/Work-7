#include <iostream>
using namespace std;
int main() {
    long long a = 0 , b = 0 ;
    cin >> a >> b;
    if ( 1 <= a && a <= b ) {
        long long n = b - a;
        cout << n/4 + n/3 - n/12 << endl;
    }
    else cout << "error" << endl;
    return 0;
}
