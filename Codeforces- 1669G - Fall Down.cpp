/**
 * Codeforces- 1669G - Fall Down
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

char matrix[MAX_N][MAX_N];
int rows,columns;

void down(int r,int c){
	while(r < rows && matrix[r][c]=='*' && matrix[r+1][c]=='.'){
		swap(matrix[r][c],matrix[r+1][c]);
		r++;
	}
}

signed main() {
	OPTIMIZAR_IO
	//PRESICION(0)
	//READ_FILE
	//WRITE_FILE

	int cases;
	string line;
	cin >> cases;
	while (cases--) {
		cin>>rows>>columns;
		for(int i=1;i<=rows;i++){
			cin>>line;
			for(int j=1;j<=columns;j++){
				matrix[i][j] = line[j-1];
			}
		}

		for(int r= rows;r>=1;r--){
			for(int c=1;c<=columns;c++){
				if(matrix[r][c] == '*'){
					down(r,c);
				}
			}
		}

		for(int i=1;i<=rows;i++){
			for(int j=1;j<=columns;j++) cout<<matrix[i][j];
			cout<<ENDL;
		}
	}
	return 0;
}
