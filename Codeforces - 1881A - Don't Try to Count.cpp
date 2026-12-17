/**
 * Codeforces - 1881A - Don't Try to Count
 * Tema: Simulación + Cadenas
 *
 * Idea: Partimos de una cadena x. En cada operación duplicamos x
 * concatenándola consigo misma. El objetivo es saber el mínimo número
 * de operaciones para que s sea subcadena de x.
 *
 * Observación clave:
 * - La longitud de x crece exponencialmente, pero gracias a la restricción
 *   n·m ≤ 25 podemos simular el proceso sin problemas de memoria.
 * - Para que cualquier posible aparición de s en una repetición infinita de
 *   x sea visible, basta con que x tenga longitud al menos n + m - 1.
 * - Mientras x.length() < n + m - 1, duplicamos y contamos operaciones.
 * - Si en algún momento s ya es subcadena, nos detenemos y devolvemos el
 *   número de operaciones realizadas.
 * - Si al final (longitud suficiente) s no aparece, la respuesta es -1.
 *
 * Complejidad: O(t * (n+m)) en el peor caso, con longitudes muy pequeñas.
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
    int cases;
    cin >> cases;
    while (cases--) {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;

        int ops = 0;
        
        while (x.length() < n + m - 1) {
            if (x.find(s) != string::npos) {
                break;
            }
            x += x;
            ops++;
        }

        if (x.find(s) != string::npos) {
            cout << ops << ENDL;
        } else {
            cout << -1 << ENDL;
        }
    }
    return 0;
}