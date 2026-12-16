//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//struct node {
//	int x, y;
//};
//using namespace std;
//int main() {
//	int n, m;
//	cin >> n >> m;
//	vector<vector<char>> map(n,vector<char>(m));//地图
//	vector<vector<bool>> dist(n,vector<bool>(m,false));//地图
//	queue<node> q;//地图队列
//	for (int i = 0; i < n; i++){
//		for (int j = 0; j < m; j++){
//			cin >> map[i][j];
//			if ((i == 0||i==n-1) && map[i][j] != '1') {
//				q.push(node{ i,j });
//				dist[i][j] = true;
//			}
//			if ((j == 0 || j == m - 1) && (i != 0&&i!=n-1)&& map[i][j] != '1') {
//				q.push(node{ i,j });
//				dist[i][j] = true;
//			}
//		}
//	}
//	int ans = 0;
//	int dx[] = {1,-1,0,0},dy[] = {0,0,-1,1};
//	while (!q.empty()) {
//		node p=q.front();
//		q.pop();
//		int x = p.x, y = p.y;
//		if (map[x][y] == '0')
//			ans++;
//		dist[x][y] = true;
//		for (int i = 0; i < 4; i++){
//			int nx = x + dx[i], ny = y + dy[i];
//			if (nx >= n || nx < 0 || ny >= m || ny < 0)continue;
//			if (map[nx][ny]=='1')continue;
//			if (!dist[nx][ny]) {
//				dist[nx][ny] = true;
//				q.push(node{nx,ny});
//			}
//		}
//	}
//	cout << ans;
//}