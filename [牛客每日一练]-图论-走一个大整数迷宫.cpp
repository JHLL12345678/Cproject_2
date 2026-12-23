//#include <bits/stdc++.h>
//using namespace std;
//#define ll long long
//struct pos {
//	ll x, y, val, step;
//};
//ll KSM(ll a,ll n,ll p) {
//	ll res = 1;
//	while (n) {
//		if (n % 2 == 1) res *= a;
//		a *= a;
//		n /= 2;
//	}
//	return res;
//}
//int main() {
//	ll n, m, p,mod;
//	cin >> n >> m >> p;
//	mod = p - 1;
//	vector<vector<ll>> c(n,vector<ll>(m));
//	vector<vector<vector<bool>>> flag(n, vector<vector<bool>>(m, vector<bool>(mod > 1 ? mod : 1, false)));
//	for (int i = 0; i < n; i++){
//		for (int j = 0; j < m; j++){
//			ll a;
//			cin >> a;
//			c[i][j] = a;
//		}
//	}
//	for (int i = 0; i < n; i++){
//		for (int j = 0; j < m; j++){
//			ll b;
//			cin >> b;
//			c[i][j] = c[i][j]* KSM(p,2*KSM(2,b,p-1),p-1)%(p-1);
//			//cout << "(" << c[i][j] << ") ";
//		}
//		//cout << endl;
//	}
//	queue<pos> q;
//	vector<ll> res;
//	q.push(pos{0,0,c[0][0],0});
//	int dx[] = { 1,-1,0,0 }, dy[] = {0,0,-1,1};
//	flag[0][0][c[0][0]] = true;
//	while (!q.empty()) {
//		pos u = q.front();
//		q.pop();
//		ll x = u.x, y = u.y,val=u.val;
//		if (x == n - 1 && y == m - 1 && val == 0) {
//			cout << u.step;
//			return 0;
//		}
//		for (int i = 0; i < 4; i++){
//			int nx = dx[i] + x, ny = dy[i] + y;
//			if (nx >= n || nx < 0 || ny >= m || ny < 0) continue;
//			ll nxt = (val + c[nx][ny]) % mod;
//			if (!flag[nx][ny][nxt]) {
//				q.push(pos{ nx,ny,nxt,u.step + 1 });
//				flag[nx][ny][nxt]=true;
//			}
//		}
//	}
//	cout << -1;
//}