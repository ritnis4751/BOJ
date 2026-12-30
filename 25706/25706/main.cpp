#include<iostream>
#include<vector>
using namespace std;

int main() {
	int n;
	cin >> n;

	vector<int> h = vector<int>(n + 2, 0);
	for (int i = 1; i <= n; i++) {
		cin >> h[i];
	}

	vector<int> dp = vector<int>(n + 2);
	dp[n + 1] = 0;

	for (int i = n; i > 0; i--) {
		if (i + h[i] >= n + 1) dp[i] = 1;
		else dp[i] = dp[i + h[i] + 1] + 1;
	}

	for (int i = 1; i < n + 1; i++) {
		cout << dp[i] << ' ';
	}
}