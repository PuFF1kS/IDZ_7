#include <iostream>
using namespace std;

int f(int n, int r) {
    if (r == 0) return 1;
    if (r == 1) return n;
    if (n == 1) return 1;
    return f(n, r - 1) + f(n - 1, r);
}

int comb(int n, int k) {
    if (k < 0 || k > n) return 0;
    if (k > n - k) k = n - k;
    int res = 1;
    for (int i = 1; i <= k; i++) {
        res = res * (n - k + i) / i;
    }
    return res;
}

int main() {
    int n, r;
    cin >> n >> r;

    int rec = f(n, r);
    int exact = comb(n + r - 1, r);

    cout << "f(n,r) = " << rec << endl;
    cout << "C(n+r-1, r) = " << exact << endl;

    return 0;
}