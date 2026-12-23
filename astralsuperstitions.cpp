#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    for (int t = 0; t < T; t++) {
        int N, A, B;
        cin >> N >> A >> B;

        vector<string> grid(N);
        for (int i = 0; i < N; i++) {
            cin >> grid[i];
        }

        vector<string> star(N, string(N, '0'));
        int ans = 0;
        bool possible = true;

        // every black cell must be a star in the first photo
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (grid[i][j] == 'B') {
                    star[i][j] = '1';
                    ans++;
                }
            }
        }

        // every black cell also requires a star at its source
        for (int i = 0; i < N && possible; i++) {
            for (int j = 0; j < N; j++) {
                if (grid[i][j] != 'B') continue;

                int pi = i - B;
                int pj = j - A;

                if (pi < 0 || pj < 0) {
                    possible = false;
                    break;
                }

                if (grid[pi][pj] == 'W') {
                    possible = false;
                    break;
                }

                if (star[pi][pj] == '0') {
                    star[pi][pj] = '1';
                    ans++;
                }
            }
        }

        if (!possible) {
            cout << -1 << '\n';
            continue;
        }

        // gray cells
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (grid[i][j] != 'G') continue;
                if (star[i][j] == '1') continue;

                int pi = i - B;
                int pj = j - A;

                // if the source already has a star, move it here for free
                if (pi >= 0 && pj >= 0 && star[pi][pj] == '1') {
                    continue;
                }

                // otherwise, place a new star here
                star[i][j] = '1';
                ans++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}