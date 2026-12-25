#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);              // 先读入 n，再开大小是 n 的 vector
    for (int i = 0; i < n; i++) {
        cin >> a[i];               // 直接读进 a[i]，不用中转变量 c
    }

    sort(a.begin(), a.end());

    // 第一行：从小到大
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << ' ';
        cout << a[i];
    }
    cout << endl;

    // 第二行：从大到小
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << ' ';
        cout << a[n - i - 1];
    }
    cout << endl;

    return 0;
}
