#include <bits/stdc++.h>
using namespace std;

void verPrimo(int v);
int main(){


    int N;

    while (cin >> N && 1 <= N && N <= 1000){

        for (int i = 0; i < N; i++){
            
            int V;
            cin >> V;

            verPrimo(V);
        }

    }
    return 0;
}


void verPrimo(int v){

    if (v <= 1){

        cout << "O numero " << v << " nao eh primo" << endl;
        return;
    } 

    bool eh_primo = true;

    for (int i = 2; i * i <= v; i++ ){

        if(v % i == 0){

            eh_primo = false;
            break;
        } 
    }

    if (eh_primo){
        cout << "O numero " << v << " eh primo" << endl;
    } else {
        cout << "O numero " << v << " nao eh primo" << endl;
    }

}