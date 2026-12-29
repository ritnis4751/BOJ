#include<iostream>
#include<vector>
using namespace std;

int main() {
	int n;
	cin >> n;
	
	vector<int> T = vector<int>(n + 2);
	vector<int> P = vector<int>(n + 2);
	vector<int> maxP = vector<int>(n + 2);
	vector<int> avaiableT = vector<int>(n + 2);

	for (int i = 1; i < n + 1; i++) {
		cin >> T[i] >> P[i];
		avaiableT[i] = i + T[i];
		// 상담이 N+1일 째 이후에 끝나는 것들 (상담 불가 = 상담비 0원)
		if (avaiableT[i] > n + 1) P[i] = 0;
	}
	
	maxP[1] = P[1];
	//std::cout << 1 << "T: " << T[1] << " P: " << P[1] << " availableT: " << avaiableT[1] << " maxP: " << maxP[1] << "\n";

	int max = P[1];
	for (int i = 2; i < n + 1; i++) {
		// 최소한의 최댓값 == i번째 날 하루 상담비용
		maxP[i] = P[i];

		for (int j = 1; j < i; j++) {
			// 상담 가능 && 이제껏 받은 상담비용 + i번째 날 상담 비용 > 현재 최댓값
			if (avaiableT[j] <= i && maxP[i] < maxP[j] + P[i]) {
				// update max 
				maxP[i] = maxP[j] + P[i];
				
			}
		}
		if (max < maxP[i]) max = maxP[i];
		//std::cout<< i << "T: " << T[i] << " P: " << P[i] << " availableT: " << avaiableT[i] << " maxP: " << maxP[i] << "\n";
	}
	std::cout << max;
}