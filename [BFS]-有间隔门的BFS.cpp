//#include <iostream>
//#include <vector>
//#include <queue>
//struct node {
//	int x, y, time;
//};
//using namespace std;
//void solve() {
//	int n, m;
//	cin >> n >> m;
//	int sx = -1, sy = -1, tx = -1, ty = -1;
//	vector<vector<char>> map(n, vector<char>(m));
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < m; j++) {
//			cin >> map[i][j];
//			if (map[i][j] == 'S') {
//				sx = i; sy = j;
//			}
//			if (map[i][j] == 'E') {
//				tx = i; ty = j;
//			}
//		}
//	}
//	vector<vector<vector<int>>> dist(n, vector<vector<int>>(m, vector<int>(2, -1)));
//	queue<node> q;
//	q.push({ sx,sy,0 });
//	int dx[] = { 1,-1,0,0 }, dy[] = { 0,0,1,-1 };
//	while (!q.empty()) {
//		node nd = q.front();
//		q.pop();
//		int x = nd.x, y = nd.y, next_time = nd.time + 1;
//		if (nd.x == tx && nd.y == ty) {
//			cout << nd.time << endl;
//			return;
//		}
//		bool flag = (next_time % 2 == 0);//白天=0
//		for (int i = 0; i < 4; i++) {
//			int nx = x + dx[i], ny = y + dy[i];
//			if (nx >= n || nx < 0 || ny >= m || ny < 0) continue;
//			if (map[nx][ny] == '#') continue;
//			if ((flag && map[nx][ny] == '1') || (!flag && map[nx][ny] == '0')) continue;
//			if (dist[nx][ny][flag] == -1) {
//				dist[nx][ny][flag] = next_time;
//				q.push({ nx,ny,next_time });
//			}
//		}
//		if ((flag && map[x][y] == '1') || (!flag && map[x][y] == '0')) continue;
//		if (dist[x][y][flag] == -1) {
//			dist[x][y][flag] = next_time;
//			q.push({ x,y,next_time });
//		}
//	}
//	cout << "-1" << endl;
//}
//int main() {
//	int T;
//	cin >> T;
//	while (T--) solve();
//}