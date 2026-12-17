/**
 * Codeforces - 1343B - Balanced Array
 * Temática: Construcción, Matemáticas
 *
 * Idea: Se debe construir un arreglo de longitud n (par) con la primera mitad
 * de números pares distintos y la segunda mitad de impares distintos, tales que
 * las sumas de ambas mitades sean iguales.
 *
 * Condición de existencia: n debe ser divisible por 4.
 * Si n % 4 != 0, no existe solución.
 *
 * Construcción para n divisible por 4:
 *   - Primera mitad: 2, 4, 6, ..., n.
 *   - Segunda mitad: 1, 3, 5, ..., (2h-3), y el último impar es 3h-1,
 *     donde h = n/2.
 *
 * Complejidad: O(n) por caso de prueba.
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
    OPTIMIZAR_IO
    //PRESICION(0)
    READ_FILE
    //WRITE_FILE
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        if (n % 4 != 0) {
            cout << "NO\n";
            continue;
        }

        int h = n / 2;
        cout << "YES"<<ENDL;

        for (int i = 1; i <= h; ++i) {
            cout << 2 * i << ' ';
        }
        for (int i = 1; i < h; ++i) {
            cout << 2 * i - 1 << ' ';
        }
        cout << 3 * h - 1 << ENDL;
    }

    return 0;
}