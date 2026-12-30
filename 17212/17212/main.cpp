#include<iostream>
#include<vector>
using namespace std;

void main() {
	vector<int> coins = { 1, 2, 5, 7 };
	int n;
	cin >> n;
	vector<vector<int>> dp = vector<vector<int>>(4, vector<int>(n + 2, 100000));

	for (int i = 1; i < n + 1; i++) {
		dp[0][i] = i;
	}

	for (int i = 0; i < 4; i++) {
		dp[i][0] = 0;
	}

	for (int i = 1; i < 4; i++) {
		for (int j = 1; j < n + 1; j++) {
			if (j - coins[i] < 0) dp[i][j] = dp[i - 1][j];
			else dp[i][j] = min(dp[i - 1][j], dp[i][j - coins[i]] + 1);
		}
	}
	cout << dp[3][n];
}