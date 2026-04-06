#include <bits/stdc++.h>
using namespace std;

int main(){


    int T;
    cin >> T;
    
    
    for (int i = 0; i < T; i++){
       
        
        int N;
        cin >> N;

        long long int num;
        vector <long long int> V;
        for (int j = 0; j < N; j++){
            cin >> num;
            V.push_back(num);
        }
        long long int S;
        cin >> S;


        bool achou = false;
        int esquerda = 0;
        int direita = N - 1;

        while (esquerda < direita) {
            long long int somaAtual = V[esquerda] + V[direita];

            if (somaAtual == S) {
                achou = true;
                break;
            }
            else if (somaAtual < S) {
                esquerda++;
            }
            else{
                direita--;
            }
        }

        if(achou){
            cout << "SIM" << endl;
        } else {
            cout << "NAO" << endl;
        }
    }
    return 0;

}