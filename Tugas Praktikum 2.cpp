#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
#include <limits>
#include <iomanip>

using namespace std;

using pii = pair<string,int>;

void bersihkan(vector<pii>& v);
void hapusDuplikat(vector<pii>& v);
void ringkasan(const vector<pii>& v);

int main(){
    vector<pii> data={{"apel",2000},{"jeruk",1500},{"apel",-100},
                      {"mangga",3000},{"jeruk",1500},{"pisang",0},
                      {"apel",2500},{"mangga",3000}};

    bersihkan(data);
    hapusDuplikat(data);
    ringkasan(data);
    return 0;
}

// Implementasi fungsi bersihkan: hapus harga <= 0
void bersihkan(vector<pii>& v){
    v.erase(
        remove_if(v.begin(), v.end(), [](const pii& item){
            return item.second <= 0;
        }),
        v.end()
    );
}

// Implementasi fungsi hapusDuplikat: pertahankan harga terakhir per nama
void hapusDuplikat(vector<pii>& v){
    vector<pii> result;
    unordered_set<string> seen_names;

    for(auto it = v.rbegin(); it != v.rend(); ++it){
        if(seen_names.find(it->first) == seen_names.end()){
            result.push_back(*it);
            seen_names.insert(it->first);
        }
    }
    reverse(result.begin(), result.end());
    v = result;
}

// Implementasi fungsi ringkasan: cetak jumlah unik, min, max, rata2
void ringkasan(const vector<pii>& v){
    if (v.empty()){
        cout << "Data kosong." << endl;
        return;
    }

    int jumlah_unik = v.size();
    int min_harga = numeric_limits<int>::max();
    int max_harga = numeric_limits<int>::min();
    long long total_harga = 0;

    for(const auto& item : v){
        if(item.second < min_harga) min_harga = item.second;
        if(item.second > max_harga) max_harga = item.second;
        total_harga += item.second;
    }

    double rata_rata = static_cast<double>(total_harga) / jumlah_unik;

    cout << "Jumlah Barang Unik: " << jumlah_unik << endl;
    cout << "Harga Minimum: " << min_harga << endl;
    cout << "Harga Maksimum: " << max_harga << endl;
    cout << "Harga Rata-rata: " << fixed << setprecision(2) << rata_rata << endl;
}