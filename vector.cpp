#include <iostream>
#include <vector>
using namespace std;

int main()  {

    int soma = 0;
    int numero;

    vector<int> n;

    do  {


        cout << "Diz um numero:";
        cin >> numero;

        if(numero != 0) {

            n.push_back(numero);
        }

    }   while(numero >= 0);

    for(int i = 0;i <= n.size();i++)  {

        soma = soma + n[i];
    }

    cout << "O resultado da soma e " << soma;

    return 0;
}