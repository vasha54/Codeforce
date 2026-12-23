/**
 * Codeforces - 1676G - White-Black Balanced Subtrees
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
#define MAX_N 40005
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

struct Node {
	char color;
	int cWhite;
	int cBlack;
	vector<int> soons;

	void reset() {
		this->cBlack = 0;
		this->cWhite = 0;
		this->soons.clear();
	}
};

Node tree[MAX_N];

void travel_tree(int node, int &subtree) {
	if (tree[node].soons.empty()) {
		tree[node].cBlack = (tree[node].color == 'B' ? 1 : 0);
		tree[node].cWhite = (tree[node].color == 'W' ? 1 : 0);
	} else {

		for (int v : tree[node].soons) {
			travel_tree(v, subtree);
			tree[node].cBlack += tree[v].cBlack;
			tree[node].cWhite += tree[v].cWhite;
		}

		tree[node].cBlack += (tree[node].color == 'B' ? 1 : 0);
		tree[node].cWhite += (tree[node].color == 'W' ? 1 : 0);

		if (tree[node].cBlack == tree[node].cWhite)
			subtree++;
	}
}

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases, n, x, answer;
	string line;
	cin >> cases;
	while (cases--) {
		cin >> n;
		for (int i = 1; i < MAX_N; i++) {
			tree[i].reset();
		}
		for (int i = 2; i <= n; i++) {
			cin >> x;
			tree[x].soons.push_back(i);
		}
		cin >> line;
		for (int i = 1; i <= n; i++)
			tree[i].color = line[i - 1];
		answer = 0;
		travel_tree(1, answer);
		cout << answer << ENDL;

	}
	return 0;
}
