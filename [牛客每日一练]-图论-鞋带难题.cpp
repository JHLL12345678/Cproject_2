//#include <bits/stdc++.h>
//using namespace std;
//struct node {
//	int v;
//	node* nxt;
//};
//vector<node> edge;
//vector<int> dist;
//void add(int u,int v ) {
//	node* p = new node{ v,NULL };
//	p->nxt = edge[u].nxt;
//	edge[u].nxt = p;
//	dist[u]++;
//}
//void del(int u) {
//	if (edge[u].nxt == NULL) return;
//	int v = edge[u].nxt->v;
//	node* up = &edge[v];
//	for (node *p= edge[v].nxt;  p!=NULL; p=p->nxt){
//		if (p->v == u) {
//			up->nxt = p->nxt;
//			p = NULL;
//			break;
//		}
//		up = p;
//	}
//	dist[v]--;
//	dist[u]--;
//}
//int main() {
//	int n, m;
//	cin >> n >> m;
//	edge.resize(n + 1);
//	dist.resize(n + 1,0);
//	for (int i = 1; i <= m; i++){
//		int a, b;
//		cin >> a >> b;
//		add(a, b);
//		add(b,a);
//	}
//	int ans = 0;
//	bool flag = true;
//	while (flag) {
//		vector<int> arr;
//		flag = false;
//		for (int i = 1; i <= n; i++){
//			if (dist[i] == 1) {
//				arr.push_back(i);
//				flag = true;
//			}
//		}
//		while (arr.size()>0) {
//			del(arr.back());
//			arr.pop_back();
//		}
//		if(flag) ans++;
//	}
//	cout<<ans;
//}
