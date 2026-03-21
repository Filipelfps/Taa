// Implementar um programa que identifique o numro de crachas clonados no evento do Eca
// O programa não deve retornar o numero de cópias existentes, mas sim quantos IDs foram clonados, ou seja, se um número se repitir 3 vezes, ele contabiliza apenas um ID clonado
// Entradas: N = numero de crachas legitimos. P = numero de chachas recolhidos. IDS recolhidos
#include <bits/stdc++.h>
using namespace std;

int main (){

    
    int N;
   
    
    int P;
    
    while (cin >> N >> P && (N != -1 || P != -1) ){
        int freq[1001] = {0}; 
        
        int IDSrec;
        int clonados = 0;
    
        for (int i = 0; i < P; i++){

            cin >> IDSrec;
            freq[IDSrec]++;
        }

        
        for (int i = 0; i <= N; i++ ) {

            if (freq[i] > 1){
                clonados ++;
            }

        }
        cout << clonados << endl;
    }

    
    
    
    
    
    
    return 0;
}