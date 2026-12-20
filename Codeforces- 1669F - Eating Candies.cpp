/**
 * Codeforces- 1669F - Eating Candies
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

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases, sAlice, alice, sBob, bob, n, answer;
	cin >> cases;
	while (cases--) {
		cin >> n;
		deque<int> candies(n);
		for (int i = 0; i < n; i++)
			cin >> candies[i];
		answer = 0;
		alice = bob = sAlice = sBob = 0;
		while (!candies.empty()) {
			if (sAlice == sBob) {
				answer = max(answer, alice + bob);
			}
			if (sAlice <= sBob) {
				alice++;
				sAlice += candies.front();
				candies.pop_front();
			} else {
				bob++;
				sBob += candies.back();
				candies.pop_back();
			}
		}
		if (sAlice == sBob) {
			answer = max(answer, alice + bob);
		}

		cout << answer << ENDL;
	}
	return 0;
}
