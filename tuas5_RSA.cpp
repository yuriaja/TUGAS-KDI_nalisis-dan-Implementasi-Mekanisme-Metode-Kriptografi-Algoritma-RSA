#include <iostream>
using namespace std;

int hitunggcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int cariprivatekey(int e, int phi) {
    int d = 1;
    while ((d * e) % phi != 1) {
        d++;
    }
    return d;
}

long long pangkatmod(long long base, long long exp, long long mod) {
    long long hasil = 1;

    for (int i = 0; i < exp; i++) {
        hasil = (hasil * base) % mod;
    }

    return hasil;
}

int main() {

    int p, q;

    cout << "masukkan bilangan prima p: ";
    cin >> p;

    cout << "masukkan bilangan prima q: ";
    cin >> q;

    int n = p * q;
    int phi = (p - 1) * (q - 1);

    cout << "nilai n = " << n << endl;
    cout << "nilai phi(n) = " << phi << endl;

    int e;

    for (e = 2; e < phi; e++) {
        if (hitunggcd(e, phi) == 1) {
            break;
        }
    }

    cout << "public key (e,n) = (" << e << "," << n << ")" << endl;

    int d = cariprivatekey(e, phi);

    cout << "private key (d,n) = (" << d << "," << n << ")" << endl;

    int pesan;

    cout << "masukkan pesan (angka): ";
    cin >> pesan;

    long long ciphertext = pangkatmod(pesan, e, n);
    cout << "ciphertext = " << ciphertext << endl;

    long long dekripsi = pangkatmod(ciphertext, d, n);
    cout << "hasil dekripsi = " << dekripsi << endl;

    return 0;
}