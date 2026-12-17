/**
 * Codeforces- 1352D - Alice, Bob and Candies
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

void eat(deque<int> &sweets, int &minimun, bool start, vector<int> &sequence) {
	int eats = 0;
	while (!sweets.empty() && eats <= minimun) {
		if (start) {
			eats += sweets.front();
			sweets.pop_front();

		} else {
			eats += sweets.back();
			sweets.pop_back();
		}
	}
	minimun = eats;
	sequence.push_back(minimun);
}

signed main() {
	//OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases;
	cin >> cases;
	while (cases--) {
		int n;
		cin >> n;
		deque<int> candies(n);
		for (int i = 0; i < n; i++)
			cin >> candies[i];

		vector<int> alice, bob;
		int moves = 0, last = candies.front();

		alice.push_back(candies.front());
		candies.pop_front();
		moves++;

		while (!candies.empty()) {

			moves++;
			eat(candies, last, false, bob);

			if(!candies.empty()){
				moves++;
				eat(candies, last, true, alice);
			}

		}

		int palice = 0;
		int pbob = 0;
		for (int x : alice)
			palice += x;
		for (int x : bob)
			pbob += x;

		cout << moves << " " << palice << " " << pbob << ENDL;

	}

	return 0;
}
