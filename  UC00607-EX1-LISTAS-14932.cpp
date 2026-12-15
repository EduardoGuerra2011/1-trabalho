#include <iostream>
#include <list>
using namespace std;

int soma = 0;

int lista(int n1,int n2)    {

    list<int>numeros;

    for(int i = n1;i <= n2;i++) {

        numeros.push_back(i);
    }

    for(int n:numeros)  {
        if(n1 % 2 == 0)    {

            if(n % 2 == 0)  {

                soma = soma + n;
            }
        }   
        else    {

            if(n % 2 != 0)  {

                soma = soma + n;
            }
        }
    }

    return soma;
}

int main()  {

    int n1,n2;

    cout << "Diz me um numero:";
    cin >> n1;
    cout << "Diz me outro numero:";
    cin >> n2;

    lista(n1,n2);

    cout << "A soma e " << soma;

    return 0;
}