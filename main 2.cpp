#include <iostream>
#include <string>
#include <algorithm> // untuk fungsi reverse() 

using namespace std;

int main() {
    string teks;

    // Input dari pengguna
    cout << "Input: ";
    cin >> teks;

    // Membuat salinan string
    string balik = teks;

    // Membalikkan string
    reverse(balik.begin(), balik.end());

    // Membandingkan string asli dan string yang sudah dibalik
    if (teks == balik) {
        cout << "\"" << teks << "\" yaaa ini adalah palindrome" << endl;
    }
    else {
        cout << "\"" << teks << "\" owh tidaaaaak, ini bukan palindrome" << endl;
    }

    return 0;
}
