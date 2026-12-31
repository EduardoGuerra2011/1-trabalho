#include <iostream>
#include <list>
using namespace std;

list<int>pedidos;
int opcaoMenu,menu,opcaoPedido;
 
    void Mostrarmenu() {

        do  {
            //Mostrar o Menu
            cout << "    Mac Donald's    " << endl;
            cout << "1-Novo Pedido" << endl;
            cout << "2-Pedido Satisfeito" << endl;
            cout << "3-Ver Lista de Pedidos" << endl;
            cout << "4-Sair/Fechar Programa" << endl;
            cin >> opcaoMenu;
            system("clear");
                
            switch(opcaoMenu)    {

                case 1:
                    //Escolher o pedido
                    cout << "Qual é o pedido" << endl;
                    cout << "1-Hamburger" << endl;
                    cout << "2-Chesseburger" << endl;
                    cout << "3-Double Hamburger" << endl;
                    cout << "4-Double ChesseBurger" << endl;
                    cout << "5-Big Mac" << endl;
                    cout << "6-Mc Chicken" << endl;
                    cin >> opcaoPedido;
                    pedidos.push_front(opcaoPedido);
                    cout << "Pedido " << opcaoPedido << " adicionado à lista" << endl;
                    system("clear");
                    break;
                case 2:
                    //Retirar o pedido da lista
                    pedidos.pop_front();
                    cout << opcaoPedido << " foi retirado da lista de pedidos\n\n";
                    break;

                case 3:
                    //Ver os pedidos
                    cout << "Lista de pedidos" << endl;
                    for(int i: pedidos) {
                        cout << i  << "\n\n";
                    }
                    break;
            }

            if(opcaoMenu == 4)  {
                //Sair do programa
                cout << "A sair do programa" << endl;
                break;
            }
        }  while (opcaoMenu != 4);
    }

    int main()  {

        Mostrarmenu();
        return 0;
    }