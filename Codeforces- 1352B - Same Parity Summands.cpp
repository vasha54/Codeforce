/**
 * Codeforces- 1352B - Same Parity Summands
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
#define MAX_N 100010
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

void variants1( int n, int k, vector<int> &sumands) {
	n -= (k - 1);
	if (n % 2 == 1 && n > 0) {
		for (int i = 1; i < k; i++) {
			sumands.push_back(1);
		}
		sumands.push_back(n);
	}
}

void variants2(int n, int k, vector<int> &sumands) {
	n -= (2 * (k - 1));
	if (n % 2 == 0 && n > 0) {
		for (int i = 1; i < k; i++) {
			sumands.push_back(2);
		}
		sumands.push_back(n);
	}
}

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases;
	cin >> cases;
	while (cases--) {
		int n, k;
		cin >> n >> k;

		vector<int> s;
		variants1(n, k, s);
		if (!s.empty()) {
			cout << "YES" << ENDL;
			for (int i = 0; i < s.size(); i++) {
				if (i)
					cout << " ";
				cout << s[i];
			}
			cout << ENDL;
			continue;
		}

		variants2(n, k, s);
		if (!s.empty()) {
			cout << "YES" << ENDL;
			for (int i = 0; i < s.size(); i++) {
				if (i)
					cout << " ";
				cout << s[i];
			}
			cout << ENDL;
			continue;
		}

		cout << "NO" << ENDL;

	}

	return 0;
}
