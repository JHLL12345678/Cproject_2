//#include <iostream>
//#include <vector>
//#include <queue>
//#include <unordered_map>
//using namespace std;
//
//int n;
//vector<int> a;
//typedef struct node {
//	int x, y;
//}node;
//queue<node> q;//队列
//vector<vector<bool>> flag;//标记
//vector<vector<char>> mp;//地图
//vector<node> List;//能吃子的位置
//unordered_map<int, unordered_map<int, int>> dist;//记录能放在黑子放在x,y能吃多少
//
//
//void BFS(int x,int y) {
//	bool token = false;
//	vector<node> Lct;
//	q.push(node{ x,y });
//	int dx[] = { 1,-1,0,0 }, dy[] = { 0,0,-1,1 };
//	int cnt = 0,max=0;
//	while (!q.empty()) {
//		max++;
//		node pos = q.front();
//		q.pop();
//		int x = pos.x, y = pos.y;
//		flag[x][y] = true;
//		for (int i = 0; i < 4; i++) {
//			int nx = x + dx[i], ny = y + dy[i];
//			if (nx >= n || nx < 0 || ny >= n || ny < 0) continue;
//			if (!flag[nx][ny] && mp[nx][ny] == '*') {
//				q.push(node{nx,ny});
//				flag[nx][ny] = true;
//			}
//			if (mp[nx][ny] == '.'&&!token){
//				if (Lct.size()>0){//如果之前已经接触一个' . '判断该点是否与上一个' . '的位置相同
//					node pos = Lct.back();
//					if (pos.x != nx || pos.y != ny)  {token = true;}//位置不同则说明接触了两个' . '
//				}
//				else {//如果上一次没有' . '的位置就记录该位置
//					Lct.push_back(node{ nx,ny });
//				}
//			}
//		}
//	}
//	if (Lct.empty()||token) return;//如果连通块接触的点超过2个直接退出不考虑
//	node pos = Lct.back();
//	List.push_back(pos);
//	dist[pos.x][pos.y] += max;
//}
//
//
//
//int main() {
//	cin >> n;
//	mp.resize(n,vector<char>(n));
//	flag.resize(n,vector<bool>(n));
//	a.resize(n+1);
//	for (int i = 0; i < n; i++){
//		for (int j = 0; j < n; j++){
//			cin >> mp[i][j];
//		}
//	}
//
//	for (int i = 0; i < n; i++){
//		for (int j = 0; j < n; j++){
//			if (mp[i][j] == '*' && !flag[i][j]) {//不同的连通块
//				BFS(i, j);
//			}
//		}
//	}
//
//	int ans = 0;//查找dist里的最大值
//	for (int i = 0; i < List.size(); i++){
//		if (dist[List[i].x][List[i].y] > ans) {
//			ans = dist[List[i].x][List[i].y];
//		}
//	}
//	cout << ans;
//}