#include <iostream>
#include <set>
using namespace std;

void solve() {
    int n;
    cin >> n;

    set<int, greater<int>> s; // stores unique values in descending order

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.insert(x);
    }

    long long alex = 0, bob = 0;
    bool turn = true; // true = Alex, false = Bob

    for (auto x : s) {
        if (turn)
            alex += x;
        else
            bob += x;

        turn = !turn;
    }

    if (alex > bob)
        cout << "Alex\n";
    else
        cout << "Bob\n";
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
