#include<iostream>
#include<vector>
using namespace std;

#define DIVIDER 1000000007

int main() {
	int N, M;
	cin >> N >> M;

	vector<int> dp = vector<int>(N + 1);

	dp[0] = 1;
	for (int i = 1; i <= N; i++) {
		// 스킬 사용 가능
		if (i - M >= 0) dp[i] = dp[i - 1] + dp[i - M];
		// 스킬 사용 불가능
		else dp[i] = dp[i - 1];

		dp[i] = dp[i] % DIVIDER;
	}
	cout << dp[N];
}