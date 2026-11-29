#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;
    
    vector<int> cards(N);
    for (int i = 0; i < N; i++) {
        cin >> cards[i];
    }
    
    vector<int> result;
    
    for (int i = N - K; i < N; i++) {
        result.push_back(cards[i]);
    }

    for (int i = 0; i < N - K; i++) {
        result.push_back(cards[i]);
    }
    
    for (int card : result) {
        cout << card << " ";
    }
    cout << endl;
    
    return 0;
}