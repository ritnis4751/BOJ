#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<vector<int>> tree;
vector<int> ans;
void bfs() {
	queue<int> q;
	q.push(1);
	ans[1] = 1;

	while (!q.empty()) {
		int cur = q.front();
		q.pop();

		for (int i = 0; i < tree[cur].size(); i++) {
			int next = tree[cur][i];
			if (ans[next] == 0) { 
				ans[next] = cur; 
				q.push(next);
			}
		}
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;
	tree.assign(n + 1,vector<int>());
	ans.assign(n + 1, 0);

	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}

	bfs();

	for (int i = 2; i <= n; i++) {
		cout << ans[i] << '\n';
	}
}