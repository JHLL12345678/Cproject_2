//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <map>
//#define MAX 200005
//bool cmp_int(const int& a,const int& b) {
//	return a < b;
//}
//using namespace std;
//int main() {
//	int n;
//	cin >> n;
//	vector<int> a(n);
//	vector<int> flag(MAX+1,0); 
//	int top = 0,max=0;
//	for (int i = 0; i < n; i++){
//		int x;
//		cin >> x;
//		if(flag[x]==0)
//			a[top++]=x;
//		flag[x]++;
//		if (x > max)
//			max = x;
//	}
//	int ans = 0;
//	for (int i = 0; i < top; i++){
//		if (flag[a[i]] > ans) ans = flag[a[i]];
//	}
//	for (int j = 0; j < top; j++){
//		for (int i = 2; i <= max; i++){
//			long long x = a[j],cnt = 0;
//			if (x * i > MAX) break;
//			while (x<=max&& flag[x]>0) {
//				cnt++;
//				x *= i;
//			}
//			if (cnt > ans)
//				ans = cnt;
//		}
//	}
//	//sort(a.begin(),a.end(), cmp_int);
//	std::cout<< ans;
//}