#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);

	int n;
	cin >> n;

	vector<int> T = vector<int>(n + 2);
	vector<int> P = vector<int>(n + 2);
	vector<int> maxP = vector<int>(n + 2);
	vector<int> avaiableT = vector<int>(n + 2);
	vector<int> getP = vector<int>(n + 2);
	vector<int> dp = vector<int>(n + 2);
	
	dp[0] = 0;

	for (int i = 1; i < n + 1; i++) {
		cin >> T[i] >> P[i];
		avaiableT[i] = i + T[i];
		
		// 상담이 N+1일 째 이후에 끝나는 것들 (상담 불가 = 상담비 0원)
		if (avaiableT[i] > n + 1) P[i] = 0;
	}

	for (int i = 1; i < n + 1; i++) {
		// 상담 안 하면 돈 그대로
		dp[i + 1] = max(dp[i + 1], dp[i]);

		// 상담 가능
		if (avaiableT[i] <= n + 1) {
			int next = i + T[i];
			dp[next] = max(dp[next], dp[i] + P[i]);
		}
	}
	cout << dp[n + 1];
}