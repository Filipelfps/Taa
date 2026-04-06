// Algoritmo identificar o numero sem par da lista de inteiros
#include <bits/stdc++.h>
using namespace std;

int main (){

    int N; // numero impar de inteiros na festa
    int X; // valores
   
    while (cin >> N && (N != -1) ){

    int abandonado = 0; // numero abandonado inicializado em zero

        for (int i = 0; i < N; i++){
            cin >> X;
            abandonado = abandonado ^ X;

        }

        cout << abandonado << endl;

    }




    return 0;
}