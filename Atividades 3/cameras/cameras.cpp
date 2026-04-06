#include <bits/stdc++.h>
using namespace std;

int main(){

    int N;
    cin >> N;

    long long int comprimido = 0;

    for (int i = 0; i < N; i++){
        int aluno;
        cin >> aluno;

        comprimido = comprimido | (1ULL << aluno);

    }

    cout << comprimido << endl;
}