#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;

	string str;
	cin >> str;

	vector<bool> map = vector<bool>(n, true);
	for (int i = 0; i < n; i++) {
		if (str[i] == '#') map[i] = false;
	}

	vector<bool> dp = vector<bool>(n, false);
	dp[0] = true;
	
	for (int i = 0; i < n - 1; i++) {
		//case0: 현재 위치에 장애물 or 도달 불가
		if (!map[i] || !dp[i]) continue;

		//case1: walking
		if (map[i + 1]) dp[i + 1] = true;

		//case2: jump
		if (i + k < n && map[i + k]) dp[i + k] = true;
	}

	if (dp[n - 1]) cout << "YES";
	else cout << "NO";
}