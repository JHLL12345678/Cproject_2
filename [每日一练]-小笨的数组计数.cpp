//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <stack>
//using namespace std;
////初看:有点像滑动窗口
////	左往右	右往左    1 3 2 1 3
////	|		|	|		|
////	|	只	|	|		|
////	|	剩	|	|	2	|
////	|	3	|	| 	3	|
////	|——|	|——|<--ans++这个是符合的
//void solve() {
//	int n;
//	cin >> n;
//	vector<int> a(n),stack;
//	for (int i = 0; i < n; i++){
//		cin >> a[i];
//	}
//	long long ans = 0;
//	for (int i = 0; i < n; i++){//从左往右枚举，经过单调栈后只要找到某两个区间就是一个满足条件的子集（你可能会问要是我两端相等呢这个不用担心因为由于是单调新相等的都会被弹出栈）
//		while (!stack.empty() && a[stack.back()] < a[i]) stack.pop_back();
//		if (!stack.empty()) {
//			int j =stack.back();
//			if (a[j]>a[i] && i - j >= 2) ans++;//这一步是为了防相等就是它满足上面条件且不等=>a[j]>a[i]
//		}
//		stack.push_back(i);
//	}
//	stack.clear();
//	for (int i = n-1; i >=0 ; i--){//从右往左枚举
//		while (!stack.empty() && a[stack.back()] < a[i]) stack.pop_back();
//		if (!stack.empty()) {
//			int j = stack.back();
//			if (a[j] > a[i] && j-i >= 2) ans++;
//		}
//		stack.push_back(i);
//	}
//	cout << ans<<endl;
//}
//int main(){
//	int T;
//	cin >> T;
//	while (T--) solve();
//}