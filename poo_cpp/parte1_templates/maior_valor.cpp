#include <iostream>
#include <string>

using namespace std;

// Função genérica que retorna o maior entre dois valores
template <typename T>
T maiorValor(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    // Teste com int
    int i1 = 10, i2 = 25;
    cout << "Maior int: " << maiorValor(i1, i2) << endl;

    // Teste com float
    float f1 = 3.14f, f2 = 2.71f;
    cout << "Maior float: " << maiorValor(f1, f2) << endl;

    // Teste com string (compara lexicograficamente)
    string s1 = "banana", s2 = "abacaxi";
    cout << "Maior string: " << maiorValor(s1, s2) << endl;

    return 0;
}
