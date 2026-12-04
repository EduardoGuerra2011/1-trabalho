#include <iostream>
#include <list>
using namespace std;

int main()  {
    int n,multiplicacao = 1;
    list<int> num;
    
    cout << "Diz me um número:";
    cin >> n;

   for(int i = n;i > 0;i--)    {
        num.push_back(i);
        multiplicacao = multiplicacao * i;
   } 


    for (int x : num) {

        multiplicacao = multiplicacao * x;
    }

    cout << "O resultado da multiplicacao é  " << multiplicacao;

    return 0;
}