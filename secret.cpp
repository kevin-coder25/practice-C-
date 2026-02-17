#include <"hf.h"> 
#include <iostream> 
#include <vector> 
using namespace std;

int main() 
{ 
if (sodium_init() < 0) 
return 1;

unsigned char key[crypto_secretbox_KEYBYTES];
randombytes_buf(key, sizeof key);

while (true) {
    int sel;
    cout << "1. encrypt" << endl;
    cout << "2. decrypt" << endl;
    cout << "3. exit" << endl;
    cout << "select: ";
    cin >> sel;

    if (sel == 1) {
        string pw;
        cout << "enter password: ";
        cin >> pw;

        unsigned char nonce[crypto_secretbox_NONCEBYTES];
        randombytes_buf(nonce, sizeof nonce);

        vector<unsigned char> cipher(pw.size() + crypto_secretbox_MACBYTES);

        crypto_secretbox_easy(
            cipher.data(),
            (const unsigned char*)pw.c_str(),
            pw.size(),
            nonce,
            key
        );

        cout << "nonce(hex): ";
        for (auto b : nonce) printf("%02x", b);
        cout << endl;

        cout << "cipher(hex): ";
        for (auto b : cipher) printf("%02x", b);
        cout << endl;
    }

    else if (sel == 2) {
        string nonceHex;
        string cipherHex;

        cout << "enter nonce hex: ";
        cin >> nonceHex;
        cout << "enter cipher hex: ";
        cin >> cipherHex;

        if (nonceHex.size() != crypto_secretbox_NONCEBYTES * 2) {
            cout << "bad nonce" << endl;
            continue;
        }

        vector<unsigned char> nonce(crypto_secretbox_NONCEBYTES);
        for (int i = 0; i < crypto_secretbox_NONCEBYTES; i++) {
            sscanf(nonceHex.substr(2*i, 2).c_str(), "%02hhx", &nonce[i]);
        }

        int cipherLen = cipherHex.size() / 2;
        vector<unsigned char> cipher(cipherLen);
        for (int i = 0; i < cipherLen; i++) {
            sscanf(cipherHex.substr(2*i, 2).c_str(), "%02hhx", &cipher[i]);
        }

        vector<unsigned char> plain(cipherLen - crypto_secretbox_MACBYTES);

        if (crypto_secretbox_open_easy(
                plain.data(),
                cipher.data(),
                cipher.size(),
                nonce.data(),
                key
            ) != 0) {

            cout << "bad cipher" << endl;
            continue;
        }

        cout << "password: ";
        for (auto c : plain) cout << (char)c;
        cout << endl;
    }

    else {
        break;
    }
}

return 0;

}
