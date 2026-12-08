//#include <stdio.h>
//#define MAX 100005
//int p[MAX];
//int Fine(int x) {
//	if (p[x] == x)
//		return x;
//	return p[x]= Fine(p[x]);
//}
//int main() {
//	int n, m;
//	scanf("%d %d",&n,&m);
//	for (int i = 1; i <=n; i++)
//		p[i] = i;
//	while (m--) {
//		int x, y;
//		scanf("%d %d",&x,&y);
//		p[Fine(y)] = Fine(x);
//	}
//	int ans = 0;
//	for (int i = 1; i <= n; i++)
//		if (i == p[i])
//			ans++;
//	printf("%d",ans);
//}