/**
 * Codeforces - 1676E - Eating Queries
 */
#include <bits/stdc++.h>

#define ENDL '\n'
#define OPTIMIZAR_IO ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define PRESICION(x) cout.setf(ios::fixed,ios::floatfield); cout.precision(x);

#define READ_FILE freopen("Input.txt","r",stdin);
#define WRITE_FILE freopen("Output.txt","w",stdout);
#define int long long
#define REP(x) for(int i=0;i<x;i++)
#define FOR(i,c) for(__typeof((c).begin())i=(c).begin();i!=(c).end();++i)
#define uint unsigned long long
#define PRINT_LINE cout<<ENDL;
#define pii pair<int,int>
#define tiii tuple<int,int,int>
#define MAX_N 100005
#define MAXD 31
#define MAX_PRIMES 1000010
#define MAX_TREE MAXN << 2
#define MOD  100999
#define MAX_ROW 10
#define MAX_COLUMN MAX_ROW
#define MID (right+left)/2
#define OO 4000000000000000000
#define LOG 64

using namespace std;
using Mask = unsigned long long;

int mov_r[] = { 0, 0, 1, -1 };
int mov_c[] = { 1, -1, 0, 0 };

int rows, columns;

int matrix[210][210];

int sums_diagonal(int r, int c) {
	int s = 0;
	for (int r1 = r, c1 = c; r1 <= rows && c1 <= columns; r1++, c1++) {
		s += matrix[r1][c1];
	}
	for (int r1 = r, c1 = c; r1 <= rows && c1 >= 1; r1++, c1--) {
		s += matrix[r1][c1];
	}
	for (int r1 = r, c1 = c; r1 >= 1 && c1 >= 1; r1--, c1--) {
		s += matrix[r1][c1];
	}
	for (int r1 = r, c1 = c; r1 >= 1 && c1 <= columns; r1--, c1++) {
		s += matrix[r1][c1];
	}
	s = s - 3 * matrix[r][c];
	return s;
}

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases, n, q, x;
	cin >> cases;
	while (cases--) {
		cin >> n >> q;
		vector<int> values(n, 0);
		for (int i = 0; i < n; i++)
			cin >> values[i];
		sort(values.rbegin(), values.rend());
		for (int i = 1; i < n; i++)
			values[i] += values[i - 1];

		for (int i = 0; i < q; i++) {
			cin >> x;
			if (x > values[n - 1]) {
				cout << -1 << ENDL;
				continue;
			}

			cout
					<< lower_bound(values.begin(), values.end(), x)
							- values.begin() +1 << ENDL;
		}
	}
	return 0;
}
