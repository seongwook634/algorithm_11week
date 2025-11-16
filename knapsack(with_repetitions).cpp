#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int W = 10;

const vector<int> wt = { 6, 3, 4, 2 };
const vector<int> val = { 30, 14, 16, 9 };
const int n = wt.size();

int unboundedKnapsack(int W, const vector<int>& wt, const vector<int>& val, int n) {
    vector<int> dp(W + 1, 0);

    for (int w = 0; w <= W; w++) {
        for (int i = 0; i < n; i++) {
            if (wt[i] <= w) {
                dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
            }
        }
    }

    return dp[W];
}

int main() {
    int maxValue = unboundedKnapsack(W, wt, val, n);
    cout << "배낭에 담을 수 있는 최대 가치: " << maxValue << endl;
    return 0;
}