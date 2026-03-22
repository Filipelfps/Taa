#include <bits/stdc++.h>
using namespace std;

int main (){

    int D;
    
    while (cin >> D && D != -1)
    {
        string N;
        cin >> N;


        long long soma = 0;

        for (int i =0; i < D; i++){

            soma += (N[i] - '0');
        }

        if (soma % 3 == 0){
            
            cout << soma << " Sim" << endl; 
        } else {

            cout << soma << " Não" << endl;
        }
    }
    
    
    
    
    
    



    

    return 0;
    
}