#include<iostream>
#include<vector>
#include <string>
using namespace std;

int max = 641;

int main() {
		
	int N;
	cin >> N;
	vector<int> papers = vector<int>(N + 2);
	vector<int> dp = vector<int>(N + 2);

	
	string num;
	cin >> num;

	for (int i = 0; i < N; i++) {
		papers[i] = num[i] - '0';
	}

	//dp[i]:i번째 숫자가 몇번째 사람인지?
	dp[N] = 0;
	for (int i = N - 1; i >=  0;) {
		// case1: i앞에 2개까지 사용 가능
		if (i - 2 >= 0 && papers[i - 2] != 0 && papers[i - 2] * 100 + papers[i - 1] * 10 + papers[i] <= 641) {
			dp[i] = dp[i + 1] + 1;
			dp[i - 1] = dp[i + 1] + 1;
			dp[i - 2] = dp[i + 1] + 1;

			i -= 3;
		}
		// case2: i 앞의 1개까지 사용 가능 (2자리 수이니 641 제한은 생략)
		else if (i - 1 >= 0 && papers[i - 1] != 0) {
			dp[i] = dp[i + 1] + 1;
			dp[i - 1] = dp[i + 1] + 1;
			i -= 2;
		}
		//case3: i만 사용 가능
		else {
			dp[i] = dp[i + 1] + 1;
			--i;
		}
	}
	cout << dp[0];
}