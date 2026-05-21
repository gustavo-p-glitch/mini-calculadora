#include <iostream>
using namespace std;
int main() {
    double valor;
    cout << "insira um valor: ";
    cin >> valor;
    double valor2;
    cout << "insira outro valor: ";
    cin >> valor2;
    int operacao;
    cout << "escolha a operacao: \n1-soma\n2-subtracao\n3-multiplicacao\n4-divisao\n";
    cin >> operacao;
    switch (operacao) {
        case 1:
            cout << "resultado: " << valor + valor2 << endl;
            break;
        case 2:
            cout << "resultado: " << valor - valor2 << endl;
            break;
        case 3:
            cout << "resultado: " << valor * valor2 << endl;
            break;
        case 4:
            if (valor2 != 0) {
                cout << "resultado: " << static_cast<double>(valor) / valor2 << endl;
            } else {
                cout << "erro: divisao por zero" << endl;
            }
            break;
        default:
            cout << "operacao invalida" << endl;
    }
    return 0;
}