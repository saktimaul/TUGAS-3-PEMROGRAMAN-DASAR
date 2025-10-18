#include <iostream>
using namespace std;

int main() {
    int count = 0;  // Untuk jumlah bilangan prima

    int totalSum = 0;  // Untuk menghitung total penjumlahan bilangan prima

    cout << "Bilangan prima dari 1 hingga 50: ";

    for (int v = 2; v <= 50; v++) {  // Mulai dari angka 2 karena angka 1 bukan bilangan prima
        bool isPrime = true;  // Anggap v adalah bilangan prima
        for (int y = 2; y * y <= v; y++) {  // Untuk memeriksa pembagi potensial dari 2 hingga akar kuadrat dari v(v)
            if (v % y == 0) {  // Bila ada pembagi
                isPrime = false;  // Bukan bilangan prima
                break;
            }
        }

        if (isPrime) {
            cout << v << " ";  // Untuk menampilkan bilangan prima
			count++;  // Untuk memberikan jumlah bilangan prima
			totalSum += v;  // Untuk menjumlahkan bilangan prima
        }
    }

    cout << endl;
    cout << "Jumlah bilangan prima: " << count << endl;
    cout << "Total penjumlahan bilangan prima: " << totalSum << endl;

    return 0;
}
