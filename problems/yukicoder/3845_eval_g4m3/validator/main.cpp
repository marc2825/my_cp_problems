#include <bits/stdc++.h>
using namespace std;

[[noreturn]] void fail(const string& message) {
    cerr << "Validation failed: " << message << '\n';
    exit(1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MIN_T = 1;
    constexpr int MAX_T = 100000;
    constexpr int MIN_N = 2;
    constexpr long long MAX_SUM_N = 200000;

    int T;

    if (!(cin >> T)) {
        fail("T could not be read.");
    }

    if (T < MIN_T || T > MAX_T) {
        fail(
            "T is out of range: T = " + to_string(T) +
            ", expected 1 <= T <= 100000."
        );
    }

    long long sumN = 0;

    for (int tc = 1; tc <= T; ++tc) {
        int N;
        string S;

        if (!(cin >> N)) {
            fail(
                "N could not be read in test case " +
                to_string(tc) + "."
            );
        }

        if (N < MIN_N) {
            fail(
                "N is too small in test case " + to_string(tc) +
                ": N = " + to_string(N) +
                ", expected N >= 2."
            );
        }

        if (!(cin >> S)) {
            fail(
                "S could not be read in test case " +
                to_string(tc) + "."
            );
        }

        if (static_cast<int>(S.size()) != N) {
            fail(
                "The length of S does not equal N in test case " +
                to_string(tc) +
                ": N = " + to_string(N) +
                ", |S| = " + to_string(S.size()) + "."
            );
        }

        for (int i = 0; i < N; ++i) {
            if (S[i] < '0' || S[i] > '9') {
                fail(
                    "S contains an invalid character in test case " +
                    to_string(tc) +
                    " at position " + to_string(i + 1) +
                    ": character = '" + string(1, S[i]) + "'."
                );
            }
        }

        sumN += N;

        if (sumN > MAX_SUM_N) {
            fail(
                "The sum of N exceeds 200000 after test case " +
                to_string(tc) +
                ": current sum = " + to_string(sumN) + "."
            );
        }
    }

    // T 個のテストケースを読み終えた後に、余分なトークンがないか確認する。
    string extra;

    if (cin >> extra) {
        fail(
            "Extra token found after all test cases: \"" +
            extra + "\"."
        );
    }

    cerr << "Validation succeeded.\n";
    cerr << "T = " << T << '\n';
    cerr << "sum(N) = " << sumN << '\n';

    return 0;
}
