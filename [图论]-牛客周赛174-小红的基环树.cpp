//#include <iostream>
//#include <vector>
//#include <queue>
//#include <unordered_map>
//#define MAX 200005
//using namespace std;
//int cnt = 0;//记录找到了多少条路
//int n, S, T;//S为起点   T为终点
//
//struct node {
//	int v;//指向的点
//	node* nxt;
//};
//struct pos {//位置结构体
//	int x, y;
//};
//
//vector<node> edge;//链表
//vector<pos> edges;
//unordered_map<int, unordered_map<int,bool>> mp;//记录边的方向
//vector<int> k;
//void add(int u,int v) {//存图
//	node* nd = new node;
//	nd->v = v; 
//	nd->nxt = edge[u].nxt;
//	edge[u].nxt = nd;
//}
//void DFS(vector<bool> *dist,int u) {
//	if (u == T) {
//		k.push_back(u);
//		for (int i = 1; i <k.size(); i++){
//			mp[k[i - 1]][k[i]] = true;
//		}
//		k.pop_back();
//		cnt++;
//		return;
//	}
//	for (node* p = edge[u].nxt; p !=NULL; p=p->nxt){
//		int v = p->v;
//		k.push_back(u);
//		(*dist)[u] = true;
//		if (!(*dist)[v]) DFS(dist, v);
//		(*dist)[u] = false;
//		k.pop_back();
//	}
//}
//int main() {
//	cin >> n >> S >> T;
//	edge.resize(n + 1, node{0,NULL});
//	for (int i = 0; i < n; i++){
//		int u, v;
//		cin >> u >> v;
//		edges.push_back(pos{ u,v });
//		add(u, v);
//		add(v, u);
//	}
//	vector<bool> dist(n+1,false);
//	DFS(&dist, S);
//	if (cnt == 2) {
//		for (int i = 0; i < edges.size();i++) {
//			int x = edges[i].x, y = edges[i].y;
//			if (mp[x][y])
//				cout << x << " " << y;
//			else
//				cout << y << " " << x;
//			cout << '\n';
//		}
//	}
//	else {
//		cout << -1;
//	}
//}