/**
 * Codeforces - 1896A - Jagged Swaps
 * Temática: Observación, Invariante
 *
 * Idea: Se tiene una permutación de tamaño n. La operación permitida es:
 *   Elegir un índice i (2 ≤ i ≤ n-1) tal que a[i-1] < a[i] y a[i] > a[i+1]
 *   (es decir, a[i] es un pico local) y luego intercambiar a[i] con a[i+1].
 *
 * Observación clave: El primer elemento a[1] nunca se ve afectado por la
 * operación, porque los índices involucrados en el swap son i e i+1, ambos
 * mayores o iguales a 2. Por tanto, a[1] permanece inmutable.
 *
 * Para que la permutación pueda ordenarse, el primer elemento debe ser 1,
 * pues en la permutación ordenada [1, 2, ..., n] el primer elemento es 1.
 *
 * Recíprocamente, si a[1] = 1, siempre es posible ordenar la permutación.
 * La operación permite "burbujear" los elementos hacia la derecha cuando
 * son picos, y puede demostrarse que el subarreglo a[2..n] puede ordenarse
 * sin tocar a[1].
 *
 * Por tanto, la respuesta es "YES" si y solo si a[1] == 1.
 *
 * Complejidad: O(n) por caso de prueba, suficiente para n ≤ 10.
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
    int cases;
    cin >> cases;
    while (cases--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        cout << (a[0] == 1 ? "YES" : "NO") << '\n';
    }

    return 0;
}