#include <iostream>
using namespace std;

    struct carro {

        string marca;
        int ano;
        string cor;

    }   carro1,carro2;

int main()  {

    carro carro3;
    carro1.marca = "Merceddes";
    carro3.marca = "Ferrari";

    cout << carro3.marca;


    return 0;
}