/**
 * Codeforces - 1374C - Move Brackets
 * Temática: Cadenas, Balance de paréntesis
 *
 * Idea: Dada una secuencia de paréntesis con igual número de '(' y ')',
 * podemos mover un paréntesis al inicio o al final en un solo movimiento.
 * Se busca el mínimo número de movimientos para convertir la secuencia en
 * una secuencia regular (balanceada).
 *
 * Observación: Mover un paréntesis no cambia la cantidad total de '(' ni
 * de ')', solo su ubicación. Una secuencia es balanceada si al recorrerla
 * de izquierda a derecha, el balance ( '(' = +1, ')' = -1 ) nunca se vuelve
 * negativo.
 *
 * Cada vez que el balance se hace negativo durante el recorrido, significa
 * que hay un ')' que no puede emparejarse con un '(' anterior. Cada uno de
 * estos ')' debe ser movido (al final) para arreglar la secuencia. El
 * número de veces que el balance es negativo es exactamente el número de
 * movimientos necesarios.
 *
 * Algoritmo:
 *   balance = 0, ans = 0
 *   Para cada carácter c en s:
 *       si c == '(': balance++
 *       si c == ')': balance--
 *       si balance < 0: ans++, balance = 0
 *   Imprimir ans.
 *
 * Complejidad: O(n) por caso de prueba, suficiente para n ≤ 50 y t ≤ 2000.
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
#define MAX_N 2005
#define MAX_PRIMES 2000010
#define MAX_TREE MAX_N << 2
#define MOD  1000000007
#define MID (right+left)/2

using namespace std;



signed main() {
    OPTIMIZAR_IO
    //PRESICION(2)
    READ_FILE
    //WRITE_FILE
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int balance = 0;
        int ans = 0;
        for (char c : s) {
            if (c == '(') {
                balance++;
            } else {
                balance--;
            }
            if (balance < 0) {
                ans++;          // un ')' no emparejable debe moverse
                balance = 0;    // lo "colocamos" al final, reseteamos el balance
            }
        }

        cout << ans << ENDL;
    }

    return 0;
}