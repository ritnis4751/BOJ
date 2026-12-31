#include<iostream>
#include<set>
#include<string>
using namespace std;


int main() {
	ios::sync_with_stdio(false); 
	cin.tie(nullptr);
	int n;
	cin >> n;
	set<string> people;
	for (int i = 0; i < n; i++) {
		string name;
		string act;
		cin >> name >> act;
		if (act == "enter") people.insert(name);
		else people.erase(name);
	}

	for (auto iter = people.rbegin(); iter != people.rend(); iter++) cout << *iter << '\n';

}