/**
 * Codeforces - 474B - Worms
 * Temática: Sumas prefijas, Búsqueda binaria
 *
 * Idea: Se tienen n pilas ordenadas de gusanos. La pila i contiene a_i gusanos.
 * Los gusanos se numeran consecutivamente: los de la primera pila son 1..a1,
 * los de la segunda a1+1..a1+a2, y así sucesivamente. Dado un gusano con
 * etiqueta q, se debe indicar en qué pila se encuentra.
 *
 * Solución:
 * 1. Calcular las sumas prefijas P[0..n] donde P[0] = 0 y
 *    P[i] = a1 + a2 + ... + ai.
 * 2. El gusano q pertenece a la pila i si y solo si P[i-1] < q <= P[i].
 *    Por tanto, basta con encontrar el primer índice i tal que P[i] >= q.
 * 3. Usar búsqueda binaria (lower_bound) sobre el arreglo P para encontrar
 *    ese índice. El índice devuelto (1-based) es la respuesta.
 *
 * Complejidad: O(n) para el precalculo, O(log n) por consulta.
 * Total: O(n + m log n), adecuado para n, m <= 1e5.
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
#define int long long
#define REP(x) for(int i=0;i<x;i++)
#define uint unsigned long long
#define PRINT_LINE cout<<ENDL;
#define pii pair<int,int>
#define tiii tuple<int,int,int>
#define MAX_N 200005
#define MAXD 31
#define MAX_PRIMES 2000010
#define MAX_TREE MAX_N << 2
#define MOD  1000000007
#define MID (right+left)/2
#define OO 4000000000000000000

using namespace std;

signed main() {
    //OPTIMIZAR_IO
    //PRESICION(0)
    READ_FILE
    //WRITE_FILE
    int n;
    cin >> n;

    vector<int> pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        int a;
        cin >> a;
        pref[i] = pref[i - 1] + a;
    }

    int m;
    cin >> m;
    while (m--) {
        int q;
        cin >> q;
        auto it = lower_bound(pref.begin() + 1, pref.end(), q);
        int pile = it - pref.begin(); 
        cout << pile << '\n';
    }
    return 0;
}