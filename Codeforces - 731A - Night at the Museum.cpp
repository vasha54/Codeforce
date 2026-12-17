/**
 * Codeforces - 731A - Night at the Museum
 * Temática: Ad-hoc / Simulación
 *
 * Idea: Dada una rueda circular con las 26 letras del alfabeto inglés en orden
 * y una palabra, empezando desde 'a', se debe calcular el número mínimo de
 * rotaciones necesarias para señalar cada letra de la palabra en orden.
 * La rueda puede girar en ambas direcciones. Para cada par de letras consecutivas
 * (actual, siguiente), la distancia mínima es min(|c1 - c2|, 26 - |c1 - c2|).
 * Se suma al total y se actualiza la posición actual.
 *
 * Complejidad: O(|s|) donde |s| es la longitud de la cadena.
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
#define MAX_N 1010
#define MAX_TREE MAX_N << 2
#define MOD  1000000007
#define MID (right+left)/2

using namespace std;

signed main() {
    OPTIMIZAR_IO
    //PRESICION(2)
    READ_FILE
    //WRITE_FILE
    
    string s;
    cin >> s;

    int ans = 0;
    char current = 'a';

    for (char c : s) {
        int dist = abs(c - current);
        ans += min(dist, 26 - dist);
        current = c;
    }

    cout << ans << ENDL;
    return 0;

    return 0;
}