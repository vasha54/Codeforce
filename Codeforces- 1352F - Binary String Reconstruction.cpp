/**
 * Codeforces- 1352F - Binary String Reconstruction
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

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases, n0, n1, n2;
	string answer;
	cin >> cases;
	while (cases--) {
		cin >> n0 >> n1 >> n2;
		answer = "";
		if(n1 == 0){
			if(n0!=0)
				answer = string(n0+1,'0');
			else
				answer = string(n2+1,'1');
		}
		else{
			n1--;
			answer = string(n0+1,'0');
			answer = answer + string(n2+1,'1');
			for(int i=1;i<=n1;i++){
				answer = answer + ( i&1 ? "0":"1");
			}
		}
		cout<<answer<<ENDL;
	}

	return 0;
}
