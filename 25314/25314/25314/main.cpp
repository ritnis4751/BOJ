#include<iostream>
#include<string>
using namespace std;

int main() {
    int n;
    cin >> n;
    int i = n / 4;
    string ans = "";
    for (; i > 0; i--) ans += "long ";

    ans += "int";

    cout << ans << '\n';
}
