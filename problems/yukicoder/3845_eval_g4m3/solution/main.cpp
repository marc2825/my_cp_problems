#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        vector<int> A;
        for (auto c : S) A.push_back((c - '0') & 1);

        bool adj = false;
        for (int i = 0; i + 1 < N; ++i) {
            if (A[i] && A[i + 1]) {
                adj = true;
                break;
            }
        }

        bool win;
        if (N & 1) {
            win = !adj && (A[0] ^ A.back());
        } else {
            win = adj || A[0] || A.back();
        }

        cout << (win ? "Alice" : "Bob") << '\n';
    }

    return 0;
}
