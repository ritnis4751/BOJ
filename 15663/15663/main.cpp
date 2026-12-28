#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> arr;
vector<bool> used;
vector<int> ans;
vector<vector<int>>past;

int n, m;

void dfs(int depth) {
	if (depth == m) {
		// 중복 검정
		for (int i = 0; i < past.size(); i++) {
			if (past[i] == ans) return;
		}

		past.push_back(vector<int>());
		int size = past.size();

		for (int i = 0; i < m; i++) {
			// 과거 정답 저장
			past[size - 1].push_back(ans[i]);
			cout << ans[i] << ' ';
		}
		cout << '\n';
		return;
	}

	for (int i = 0; i < n; i++) {
		if (used[i]) continue;

		used[i] = true;
		ans[depth] = arr[i];
		dfs(depth + 1);
		used[i] = false;
	}
}

int main() {
	cin >> n >> m;
	arr.resize(n);
	used.resize(n);
	ans.resize(m);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());
	dfs(0);
}