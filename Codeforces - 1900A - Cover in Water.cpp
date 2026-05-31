/**
 * Codeforces - 1900A - Cover in Water
 * Temática: Simulación + Observación
 *
 * Idea: El agua se propaga automáticamente cuando una celda vacía tiene agua en
 * ambas celdas adyacentes. Filip puede realizar dos acciones: colocar agua en
 * una celda vacía (Acción 1) o mover agua de una celda a otra vacía (Acción 2).
 * El objetivo es minimizar el número de veces que se usa la Acción 1.
 *
 * Observación clave:
 * - Si en algún segmento contiguo de celdas vacías ('.') hay AL MENOS 3 celdas
 *   consecutivas, entonces con solo 2 acciones de tipo 1 se puede llenar TODO
 *   el segmento (y por extensión, todos los segmentos, moviendo agua entre ellos
 *   con la Acción 2). Por lo tanto, la respuesta mínima posible es 2.
 * - Si no existe ningún segmento de 3 o más, cada celda vacía necesita una
 *   acción tipo 1, porque no hay propagación automática útil.
 * - Si no hay celdas vacías, la respuesta es 0.
 *
 * Por tanto, la solución es:
 *   1. Contar el total de celdas vacías (totalDot).
 *   2. Buscar si existe la subcadena "..." (tres puntos consecutivos).
 *   3. Si totalDot == 0 → 0
 *   4. Si existe "..." → 2
 *   5. En otro caso → totalDot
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
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int totalDot = 0;
        bool hasThree = false;

        for (int i = 0; i < n; i++) {
            if (s[i] == '.') {
                totalDot++;
                if (i + 2 < n && s[i+1] == '.' && s[i+2] == '.') {
                    hasThree = true;
                }
            }
        }

        if (totalDot == 0) {
            cout << 0 << ENDL;
        } else if (hasThree) {
            cout << 2 << ENDL;
        } else {
            cout << totalDot << ENDL;
        }
    }
    return 0;
}