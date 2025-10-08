#include <iostream>
using namespace std;
int main(){
int R, C;
cout<<"Masukkan data: "<<endl;
cout<<"Jumlah Baris: ";
cin >>R;
cout<<"Jumlah Kolom: ";
cin>>C;
int m[10][10];
for(int r=0;r<R;r++){
for(int c=0;c<C;c++){
	cout<<"Baris ke "<<r+1<<": ";
cin>>m[r][c];
}
}
for (int r=0;r<R;r++) {
int s=0;
for(int c=0;c<C;c++)
s=s+m[r][c];
cout<<"Hasil penjumlahan baris "<<r+1<<": ";
cout<<s<<"\n";
}
return 0;
}
