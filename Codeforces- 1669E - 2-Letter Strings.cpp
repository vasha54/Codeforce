/**
 * Codeforces- 1669E - 2-Letter Strings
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

	int cases, n, answer;
	string line;
	cin >> cases;
	while (cases--) {
		cin >> n;
		map<string,int> countings;
		for (int i = 0; i < n; i++) {
			cin >> line;
			countings[line]++;
		}
		answer = 0;
		for (char i ='a' ; i <= 'k'; i++) {
			for(char j= 'a' ; j<='k'; j++){
				line = ""+ string(1,i) +string(1, j);


				for(int k = j +1; k<='k'; k++ ){
				     string line2 = ""+string(1,i)+string(1, k);
				     answer +=(countings[line] * countings[line2]);
				}

				for(int l = i+1;l<='k';l++){
					string line2 = ""+string(1, l)+string(1, j);
					answer +=(countings[line] * countings[line2]);
				}


			}
		}
		cout << answer << ENDL;

	}
	return 0;
}
