#include <bits/stdc++.h>

using namespace std;

int main () {

    int N;
    cin >> N;

    
    for (int i = 0; i < N; i++){

        int a, b;
        cin >> a >> b;

        int maior;
        int menor;

        if (a > b){
            maior = a;
            menor = b;
        } else if (b > a) {
            maior = b;
            menor = a;
        } else {
            cout << "Erro";
        }

        cout << maior << " " << menor << endl;
    }
    return 0;
}
