//#include <stdio.h>
//#define MAX 200005
//#define ll long long
//int p[MAX];
//ll XXX(ll a, ll b, ll m) {
//	ll res = 1;
//	a %= m;
//	while (b) {
//		if (b % 2 == 1)res = (res * (a % m))%m;
//		a = (a * (a % m)%m);
//		b /= 2;
//	}
//	return res;
//}
//int Fine(int x) {
//	int t = x;
//	while (t != p[t]) {
//		t = p[t];
//	}
//	while (t!=x) {
//		int next = p[x];
//		p[x] = t;
//		x = next;
//	}
//	return t;
//}
//int main() {
//	int n,k;
//	scanf("%d %d",&n,&k);
//	for (int i = 1; i <= n; i++)
//		p[i] = i;
//	while (k--) {
//		int u, v;
//		scanf("%d %d",&u,&v);
//		int root_u = Fine(u);
//		int root_v = Fine(v);
//		if (root_u != root_v) {
//			p[root_v] = root_u; 
//		}
//	}
//	int count = 0;
//	for (int i = 1; i <= n; i++)
//		if (Fine(i) == i)
//			count++;
//	printf("%lld",XXX(26,count,998244353));
//}