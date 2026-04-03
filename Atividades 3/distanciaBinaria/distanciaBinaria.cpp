#include <bits/stdc++.h>
using namespace std;

int main (){

    int T; // casos teste
    long long int x;
    long long int y; // numeros a serem comparados
    long long int z; // resultado do x ^ y
    int resFinal;

    cin >> T;


    while (cin >> x >> y){

        z = x ^ y;

        int count = 0;
        
        while (z > 0 ){

            count += (z & 1);
            z >>= 1;
            
        }

        cout << count << endl;

    }

   

    return 0;
}