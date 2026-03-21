// Uma permutação de N inteiros é uma reorganização específica de modo que cada numero aplicável apareça exatamente uma vez
/*
    Por exemplo, se usarmos N= 10,
    uma permutação válida de N seria:

    9 , 4 , 2 , 7 , 10 , 1 , 6 , 8 , 3 , 5


*/

// Nesse exercício, um inteiro foi removido da permutação, e o programa deve identificar e retorna-lo

    // Entradas
        // A primeira linha contem um inteiro (2 <= N <= 100000)
        // A segunda linha contem N - 1 inteiros, separados por um espaço cada, que são uma lista de numeros a qual o num faltante deverá ser identificado
    // Saída
        // O unico numero faltante

#include <bits/stdc++.h>
using namespace std;

int main () {

    int N;
    cin >> N;
    

    int somaCerta = 0;
    // permutação certa:
    for (int i = 0; i <= N; i++){

        somaCerta += i;

    }

    int numLido;
    int somaErrada = 0;
    for (int i = 0; i < N - 1; i++){

        cin >> numLido;
        somaErrada += numLido;
    }

    int resultado = somaCerta - somaErrada;

   
    cout << resultado << endl;
    
    
    return 0;
}