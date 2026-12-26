#include <iostream>
using namespace std;
int main() {
    long long n = 0 , m = 0;
    cin >> n >> m;
    if (n>=1 && m>=1) {
        cout << ((n+m)%2 ? "white" : "black") << endl;
    }
    else cout << "error" << endl;
}
