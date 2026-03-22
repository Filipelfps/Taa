// Entradas: C (que representa o numero de instancias, e deve ser no intervalo entre 1 e 10)
// N: (que representa o valor cujo a função lambda deve ser calculada, e deve ser no intervalo de 0 e 32)
// Processamento: Função
#include <bits/stdc++.h>
using namespace std;

int P(int n);

int main(){

    int C;
    
    while(cin >> C && 1 <= C <= 10){

        for (int i = 0; i < C; i++){
            
            int N;
            cin >> N;
            P(N);
            cout << P(N) << endl;

        }


    }

   
    return 0;
}

int P(int n){

    if (n == 0){
        return 0;
    } else if (n == 1){
        return 1;
    } else {

        return 2 * P(n -1) + P(n - 2);
    }
}