#include<iostream>
#include<vector>
#include<numeric>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<int> light = vector<int>(N);
	vector<int> power = vector<int>(N);

	for (int i = 0; i < N; i++) cin >> light[i];
	for (int i = 0; i < N; i++) cin >> power[i];

	vector<int>offS = vector<int>(N, 0);
	vector<int>onS = vector<int>(N, 0);
	int offTemp = 0;
	int onTemp = 0;

	for (int i = 0; i < N; i++) {
		if (power[i]) {
			onTemp += light[i];
			onS[i] = onTemp;
			offS[i] = offTemp;
		}
		else{
			offTemp += light[i];
			offS[i] = offTemp;
			onS[i] = onTemp;
		}
	}

	// 해당 값을 전환하면 얻는 이득 계산 (0처음부터 i까지)
	vector<int> gain = vector<int>(N, 0);
	int min = 0;
	int maxGain = -999999;

	for (int i = 0; i < N; i++) {
		gain[i] = offS[i] - onS[i];

		// update maxGain
		if (gain[i] - min > maxGain) maxGain = gain[i] - min;

		// update min gain
		if (gain[i] < min) min = gain[i];
	}
	int sum = inner_product(light.begin(), light.end(), power.begin(), 0);

	cout << sum + maxGain;

}