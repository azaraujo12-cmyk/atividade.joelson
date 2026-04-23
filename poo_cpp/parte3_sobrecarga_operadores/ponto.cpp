#include <iostream>

using namespace std;

class Ponto {
public:
    float x, y;

    // (a) Construtor
    Ponto(float x = 0.0f, float y = 0.0f) : x(x), y(y) {}

    // (b) Sobrecarga do operador +
    Ponto operator+(const Ponto& outro) const {
        return Ponto(x + outro.x, y + outro.y);
    }

    // (c) Sobrecarga do operador << (declarada como friend para acessar atributos)
    friend ostream& operator<<(ostream& os, const Ponto& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};

int main() {
    Ponto p1(1.0f, 2.5f);
    Ponto p2(3.0f, 4.5f);

    cout << "Ponto 1: " << p1 << endl;
    cout << "Ponto 2: " << p2 << endl;

    Ponto p3 = p1 + p2;
    cout << "Soma dos pontos: " << p3 << endl;

    return 0;
}
