#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

bool cekPrima(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;    
}

int main() {
    int angka;

    // Input dari pengguna
    cout << "Input: ";
    cin >> angka;

    // Memeriksa apakah angka tersebut prima
    if (cekPrima(angka)) {
        cout << angka << "okeeyyyy ini adalah bilangan prima" << endl;
    }
    else {
        cout << angka << " owhh no no no ini bukan bilangan prima" << endl;
    }

    return 0;
}
