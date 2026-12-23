#include <iostream>
using namespace std;

int main() {
    int N;
    string word, direction;
    int increment;
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> word >> direction >> increment;
        if (direction == "left") increment = -increment;
        string result = "";
        for (char c : word) {
            int x = c - 'a';
            x = x + increment;
            x = (x % 26 + 26) % 26;
            result += (char)(x + 'a');
        }
        cout << result << endl;
    }
}