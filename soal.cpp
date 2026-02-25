#include<iostream>
#include<cmath>
using namespace std;

int main() {
    const double harga_pokok = 27000;
    const double harga_jual = 60000;
    const double diskon_awal = 0.10;
    const int total_hari = 7;

    double total_keuntungan = 0;

    cout << "harga_pokok : Rp. " << harga_pokok << endl;
    cout << "harga_jual : Rp. " << harga_jual << endl;
    cout << "diskon_awal : " << diskon_awal * 100 << " %" << endl;
    cout << "total_hari : " << total_hari << "hari" << endl;

    cout << "rules : " << endl;
    cout << "diskon menurun" << endl;
    cout << "ganjil : potongan pajak 12.5%" << endl;
    cout << "genap : potongan pajak 20%" << endl;

    double diskon = diskon_awal;

    for(int hari = 1; hari <= total_hari; hari++) {
        bool hari_ganjil = (hari % 2 == 1);
        
        double harga_promo = harga_jual * (1 - diskon);

        double pajak_didapat = hari_ganjil ? 0.125 : 0.20;
        string jenis_hari = hari_ganjil ? "ganjil" : "genap";
        if (hari % 2 == 1){
            pajak_didapat = 0.125;
        }
        else{
            pajak_didapat = 0.20;
        }
        
        double besar_pajak = harga_promo * pajak_didapat;
        double pemasukkan_bersih = harga_promo - besar_pajak;
        
        double keuntungan = pemasukkan_bersih - harga_pokok;
        if (keuntungan >= 0) {
            cout << "untung" << endl;
        }
        else{
            cout << "rugi" << endl;
        }

        total_keuntungan += keuntungan;

        cout << "hari" << hari << " (" << jenis_hari << ") --- " << endl;
        cout << "harga promo : RP. " << harga_promo << endl;
        cout << "besar pajak : RP. " << besar_pajak << endl;
        cout << "diskon : " << diskon * 100 << " %" << endl;
        cout << "pemasukkan bersih : RP. " << pemasukkan_bersih << endl;
        cout << "keuntungan : RP. " << keuntungan << endl;

        diskon /= 2;
    }

     if(total_keuntungan > 0) {
        cout << "untung" << endl;
    }
    else if(total_keuntungan < 0){
        cout << "rugi" << endl;
    }

    cout << "total keuntungan : RP. " << total_keuntungan << endl;
    if(total_keuntungan > 0){
        cout << "perusahaan untung" << endl;
        cout << "dengan keuntungan sebesar : RP. " << total_keuntungan << endl;
    }
    else if(total_keuntungan < 0){
        cout << "perusahaan mengalami kerugian" << endl;
        cout << "dengan kerugian sebesar : RP. " << total_keuntungan << endl;
    }
    return 0;

}