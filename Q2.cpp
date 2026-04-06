#include <iostream>
using namespace std;

const int MAXN = 10000000;

int spf[MAXN + 1]; // smallest prime factor

// Precompute SPF
void computeSPF() {
    for (int i = 1; i <= MAXN; i++)
        spf[i] = i;

    for (int i = 2; i * i <= MAXN; i++) {
        if (spf[i] == i) { // prime
            for (int j = i * i; j <= MAXN; j += i) {
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    computeSPF();

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        int distinctPrimes = 0;

        while (n > 1) {
            int p = spf[n];
            distinctPrimes++;

            while (n % p == 0)
                n /= p;
        }

        // 2^k
        cout << (1 << distinctPrimes) << '\n';
    }

    return 0;
}
