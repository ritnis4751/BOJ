#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_set>
using namespace std;
int n, m;
vector<int> nums;
vector<int> ans;
vector<bool> used;

void dfs(int idx, int depth) {
	if (depth == m) {
		for (int i = 0; i < m; i++) {
			cout << ans[i] << ' ';
		}cout << '\n';
	}
	else {
		for (int i = 0; i < n; i++) {

			if (used[i]) continue;
			ans[depth] = nums[i];
			used[i] = true;
			dfs(i, depth + 1);
		}
	}

	used[idx] = false;
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> m;
	nums.assign(n, 0);
	ans.assign(m, 0);
	used.assign(n, false);

	for (int i = 0; i < n; i++)	cin >> nums[i];	

	sort(nums.begin(), nums.end());
	dfs(0, 0);
}