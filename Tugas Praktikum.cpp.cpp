#include <iostream>
#include <iomanip>
using namespace std;
int sum(const int a[], int n);
int minVal(const int a[], int n);
int maxVal(const int a[], int n);
double mean(const int a[], int n);
int main (){
    int n;
    cout << "Masukkan jumlah bilangan (n): ";
    cin >> n;
    if (n <= 0) {
    cout << "Jumlah bilangan harus positif." <<endl;
    return 1; 
    }
    int numbers[n];
    cout << "Masukkan " << n << " bilangan (dipisah spasi): ";
    for (int i = 0; i < n; i++) {
    cin >> numbers[i];
    }
    cout << "\n========== Hasil ==========" << endl;
    cout << "Jumlah   : " << sum(numbers, n) << endl;
    cout << "Minimum  : " << minVal(numbers, n) << endl;
    cout << "Maksimum : " << maxVal(numbers, n) << endl;
    cout << "Rata-rata: " << fixed << setprecision(2) << mean(numbers, n) << endl;

    return 0;
}
int sum(const int a[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += a[i];
    }
    return total;
}
int minVal(const int a[], int n) {
    int minimum = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < minimum) {
            minimum = a[i];
        }
    }
    return minimum;
}
int maxVal(const int a[], int n) {
    int maximum = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maximum) {
            maximum = a[i];
        }
    }
    return maximum;
}
double mean(const int a[], int n) {
    return static_cast<double>(sum(a, n)) / n;
}
