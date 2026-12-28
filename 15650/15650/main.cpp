#include<iostream>
#include<vector>
using namespace std;

int n, m;
vector<int> ans;

void dfs(int num, int depth) {
	if (depth == m) {
		for (int i = 0; i < m; i++) {
			cout << ans[i] << ' ';
		}cout << endl;
		return;
	}
	else {
		for (int i = num; i <= n; i++) {
			ans[depth] = i;
			dfs(i + 1, depth + 1);
		}
	}
}


int main() {
	cin >> n >> m;
	ans.assign(m, 0);
	dfs(1, 0);

}