#include <iostream>
#include <string>

using namespace std;

// Classe template que armazena um valor genérico
template <typename T>
class Caixa {
private:
    T valor;

public:
    // Define o valor armazenado
    void setValor(T novoValor) {
        valor = novoValor;
    }

    // Retorna o valor armazenado
    T getValor() const {
        return valor;
    }
};

int main() {
    // Caixa com inteiro
    Caixa<int> caixaInt;
    caixaInt.setValor(42);
    cout << "Caixa<int>: " << caixaInt.getValor() << endl;

    // Caixa com float
    Caixa<float> caixaFloat;
    caixaFloat.setValor(3.14f);
    cout << "Caixa<float>: " << caixaFloat.getValor() << endl;

    // Caixa com string
    Caixa<string> caixaStr;
    caixaStr.setValor("Olá, mundo!");
    cout << "Caixa<string>: " << caixaStr.getValor() << endl;

    return 0;
}
