/**
 * Codeforces - 1980A -  Problem Generator
 * Temática: Add - Hoc + String
 *
 * Idea: 
 */
#include <bits/stdc++.h>

#define ENDL '\n'
#define OPTIMIZAR_IO ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define PRESICION(x) cout.setf(ios::fixed,ios::floatfield); cout.precision(x);

#ifdef LOCAL
    #define READ_FILE freopen("Input.txt","r",stdin);
    #define WRITE_FILE freopen("Output.txt","w",stdout);
#else
    #define READ_FILE 
    #define WRITE_FILE 
#endif
#define REP(x) for(int i=1;i<=x;i++)
#define int long long
#define uint unsigned long long
#define PRINT_LINE cout<<ENDL;
#define pii pair<int,int>
#define tiii tuple<int,int,int>
#define MAX_N 20
#define MAX_TREE MAX_N << 2
#define MOD  1000000007
#define MID (right+left)/2

using namespace std;



signed main() {
    OPTIMIZAR_IO
    //PRESICION(2)
    READ_FILE
    //WRITE_FILE
    int cases, n, hold, answer;
    string s;
    cin>>cases;
    while(cases--){
        cin>>n>>hold;
        cin>>s;
        int  problems [] = {0,0,0,0,0,0,0};
        answer = 0;
        for (char x: s) problems[x-'A']++;
        for( int p: problems ){
            if(p < hold){
                answer+=(hold - p);
            }
        }
        cout<<answer<<ENDL;
    }
    return 0;
}