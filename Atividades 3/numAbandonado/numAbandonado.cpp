// Algoritmo identificar o numero sem par da lista de inteiros
#include <bits/stdc++.h>
using namespace std;

int main (){

    int N; // numero impar de inteiros na festa
    int X; // valores
    int abandonado = 0; // numero abandonado inicializado em zero

    while (cin >> N && (N != -1) ){

        for (int i = 0; i < N; i++){
            cin >> X;
            abandonado = abandonado ^ X;

        }

        cout << abandonado;

    }




    return 0;
}