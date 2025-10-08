#include <iostream>
using namespace std;
int main(){
int n;
cout<<"Masukkan jumlah data: ";
cin >> n;
int arr[100];
cout<<"Masukkan data: "<<endl;
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
int mx = arr[0];
cout<<"Data terbesar: "<<endl;
for (int i = 1; i < n; i++) {
if (arr[i] > mx) mx = arr[i];
cout << mx << "\n";
}
return 0;
}
