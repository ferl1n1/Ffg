#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int x[3] = {a, b, c};
    sort(x, x + 3);
    cout << x[1];
}
