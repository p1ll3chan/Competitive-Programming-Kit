#include <bits/stdc++.h>
#include <cctype>
using namespace std;
#define ll long long
typedef vector<int> vi;
typedef pair<int, int> pi;
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define r(i, a, b) for (int i = a; i < b; ++i)

void solve() {
    string s;
    cin >> s;
    int uc = 0, lc = 0;  // Initialize counters for uppercase and lowercase letters

    // Count the number of uppercase and lowercase characters
    r(i, 0, (int)s.size()) {
        if (isupper(s[i])) {
            uc++;
        } else if (islower(s[i])) {
            lc++;
        }
    }

    // Convert the string to uppercase if there are more or equal lowercase characters
    // Otherwise, convert it to lowercase
    if (uc >= lc) {
        r(i, 0, (int)s.size()) {
            s[i] = toupper(s[i]);
        }
    } else {
        r(i, 0, (int)s.size()) {
            s[i] = tolower(s[i]);
        }
    }

    cout << s << endl;
}

int main() {
    solve();
    return 0;
}
