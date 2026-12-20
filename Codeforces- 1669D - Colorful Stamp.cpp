/**
 * Codeforces- 1669D - Colorful Stamp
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
#define MAX_N 55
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

bool check(string s) {
	bool R = false, B = false;
	for (char x : s) {
		if (x == 'B')
			B = true;
		if (x == 'R')
			R = true;
	}
	return (R & B);
}

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases, n;
	bool is_posible;
	string line;
	cin >> cases;
	while (cases--) {
		cin >> n;
		cin >> line;
		is_posible = true;
		if (line.length() == 1 && line[0] != 'W')
			is_posible = false;
		else if (line.length() == 2 && (line == "WB" || line == "WR"))
			is_posible = false;
		else if (line.length() == 2 && (line == "RW" || line == "BW"))
			is_posible = false;

		if (is_posible) {
			for (int i = 1; i < n - 1; i++) {
				if ((line[i] == 'R' || line[i] == 'B')
						&& (line[i - 1] == line[i + 1] && line[i - 1] == 'W'))
					is_posible = false;
			}
		}

		if (is_posible) {
			vector<string> fragments;
			string tmp = "";
			for (char x : line) {
				if (x == 'W') {
					if (!tmp.empty()) {
						fragments.push_back(tmp);
						tmp = "";
					}
				} else {
					tmp = tmp + string(1, x);
				}
			}
			if (!tmp.empty()) {
				fragments.push_back(tmp);
				tmp = "";
			}

			for (string y : fragments){
				is_posible = is_posible & check(y);
			}
		}

		cout << (is_posible ? "YES" : "NO") << ENDL;
	}
	return 0;
}
