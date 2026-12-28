#include<iostream>
#include<vector>
using namespace std;

int main() {
	int n;
	cin >> n;

	vector<int> arr(n);
	vector<int> dp(n, 0);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	dp[0] = 1;
	int ans = 1;
	for (int i = 1; i < n; i++) {
		int curNum = arr[i];
		int maxLen = 0;
		
		for (int j = 0; j < i; j++) {
			if (curNum > arr[j] && maxLen < dp[j]) maxLen = dp[j];
		}
		dp[i] = maxLen + 1;
		ans = (ans < dp[i]) ? dp[i] : ans;
	}
	cout << ans << endl;
}