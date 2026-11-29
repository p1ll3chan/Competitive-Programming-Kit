#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define vi vector<int>
#define vii vector<vector<int>>
#define pii pair<int, int>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl
#define YESNO(x) cout << ((x) ? "YES" : "NO") << endl
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

#define create2D(v, n, m) vector<vector<int>> v(n, vector<int>(m))


double avg_v(const vector<int> &v){
	int n=v.size();
	double sum_v=accumulate(all(v),0LL);
	double ans=sum_v/n;
	return ans;
}

void solve() {
	int n,m;cin>>n>>m;
	unordered_map<int,vector<int>> mp;
	vector<pair<int,double>> o;
	vi  v;
	for (int i = 0; i < n; i++)
	{
		int a,b;cin>>a>>b;
		mp[a].push_back(b);
	}



	cout<<fixed<<setprecision(20);

	for(auto &p:mp){
		double x=avg_v(p.second);
		o.push_back({p.first,x});
	}
	sort(all(o));
	for (auto &i:o){
		cout<<i.second<<endl;
	}
		
	
	
 }

void solve_1(){
	int n,m;cin>>n>>m;
	create2D(v,2,n);
	set<int> s;
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < n; j++)
		{
			int a,b;cin>>a>>b;
			cin>>v[a][b];
			s.insert(a);
		}
	}
	for(auto i:s){
		cout<<i<<endl;
	}
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout<<v[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	
	
}

// void test() {
// 	int t;
// 	cin >> t;
// 	while (t--) solve();
// }

int32_t main() {
	fastio();
	// test();
	solve();
	return 0;
}