#include <iostream>

using namespace std;

// (a) Soma de dois inteiros
int somar(int a, int b) {
    return a + b;
}

// (b) Soma de três inteiros
int somar(int a, int b, int c) {
    return a + b + c;
}

// (c) Soma de dois floats
float somar(float a, float b) {
    return a + b; 
}

int main() {
    cout << "Soma de dois inteiros (3 + 5): "
              << somar(3, 5) << endl;

    cout << "Soma de três inteiros (1 + 2 + 3): "
              << somar(1, 2, 3) << endl;

    cout << "Soma de dois floats (1.5 + 2.3): "
              << somar(1.5f, 2.3f) << endl;

    return 0;
}
