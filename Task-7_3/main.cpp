#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int x1=0 , y1=0 , x2=0 , y2=0 ;
    cin >> x1 >> y1 >> x2 >> y2;
    int dx=abs(x1-x2), dy=abs(y1-y2);
    bool moved = dx != 0 || dy != 0;
    cout << (moved && dx == dy ? "yes" : "no") << endl;
    return 0;
}
