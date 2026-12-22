//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//typedef struct node{
//	int v;
//	node* nxt;
//};
//void add(vector<node>* mp,int u,int v) {
//	node* p = new node{v,NULL};
//	p->nxt = (*mp)[u].nxt;
//	(*mp)[u].nxt = p;
//}
//int Fine(vector<node>* mp, vector<int> *a,int u,int v ) {
//	node *p=(*mp)[u].nxt;
//	while (p != NULL) {
//		if (p->v != v) {
//			return (*a)[p->v];
//		}
//		p = p->nxt;
//	}
//	return 1;
//}
//void solve() {
//	int n;
//	cin>>n;
//	vector<int> a(n+1);
//	vector<node> mp(n+1);
//	vector<pair<int, int>> edges;
//	for (int i = 1; i <= n-1; i++){
//		int u, v;
//		cin >> u >> v;
//		add(&mp,u,v);
//		add(&mp,v,u);
//		a[u]++;
//		a[v]++;
//		edges.push_back({u,v});
//	}
//	int ans = 0,J2=0,JN=0;
//	for (int i = 0; i <= n; i++){
//		if (a[i] == 1)
//			ans++;	
//	}
//	int add_max = 0;
//	for (auto [u, v] : edges) {
//		int cur = 0;
//		if (a[u] == 2) {
//			int t_deg = Fine(&mp, &a, u, v);
//			if (t_deg >= 2) cur++;
//		}
//		if (a[v] == 2) {
//			int t_deg = Fine(&mp, &a, v, u);
//			if (t_deg >= 2) cur++;
//		}
//		add_max = max(add_max, cur);
//		if (cur == 2)
//			break;
//	}
//	cout << ans+add_max<<endl;
//}
//int main() {
//	int T;
//	cin >> T;
//	while (T--)
//		solve();
//}