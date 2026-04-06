#include <bits/stdc++.h>

using namespace std;

void swap(long long int &a, long long int &b, int c);

int main(){


    int T;
    cin >> T;
    
    for(int i = 0; i < T; i++){

        long long int N;
        cin >> N;

        long long int M;
        cin >> M;

        int P;
        cin >> P;

        swap(N, M, P);

        cout << N << "" << M << endl;
    }
    return 0;
}

void swap(long long int &a, long long int &b, int c){

    long long int bitA = (a >> c) & 1ULL;
    long long int bitB = (b >> c) & 1ULL;
    
    
    a = a & ~(1ULL << c);
    b = b & ~(1ULL << c);

    a = a | (bitB << c);
    b = b | (bitA << c);

    

}