#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>
using namespace std;
#define ll long long
void solve() {
	ll n;
	cin >> n;
	if (n % 6 == 0)
		cout << "Roy wins!";
	else
		cout << "October wins!";
	cout << '\n';
}
int main() {
	int T;
	cin >> T;
	while (T--) solve();
}