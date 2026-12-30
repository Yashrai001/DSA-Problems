#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;

        string s[50];
        int marks[50] = {0};

        for (int i = 0; i < n; i++) {
            cin >> s[i];

            for (int j = 0; j < m; j++) {
                if (s[i][j] == '1') {
                    marks[i]++;
                }
            }
        }

        int ans = 0;

        for (int j = 0; j < m; j++) {
            int count = 0;

            for (int i = 0; i < n; i++) {
                int score = marks[i];

                if (s[i][j] == '0') {
                    score++;
                }

                if (score >= k) {
                    count++;
                }
            }

            if (count > ans) {
                ans = count;
            }
        }

        cout << ans << endl;
    }

    return 0;
}