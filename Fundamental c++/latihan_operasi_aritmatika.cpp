#include <iostream>
using namespace std;

int main() {
  double a;
  double b;
  string aritmatika;

    
  cout << "=== Selamat Datang Di Operator Aritmatika === " << endl;
  cout << "Masukan Angka Pertama : ";
  cin >> a;
  cout << "Masukan Angka Kedua : ";
  cin >> b;
  cout << "Pilih Operator Aritmatika"<< endl << "A. X (Kali)" << endl << "B. + (Tambah)"<<endl << "C. - (Kurang)"<<  endl << "D. / (Bagi)" << endl << "Pilihan Mu : ";
  cin >> aritmatika;


  if(aritmatika == "a" || aritmatika == "A"){
    double kali = a * b;
    cout << "Hasil dari "<< a<<  " X " <<b << " Adalah = " << kali << endl;
  }else if(aritmatika == "B"|| aritmatika =="b"){
    double tambah = a + b;
    cout << "Hasil Dari" << a << " + " << b << " Adalah = " << tambah;
  }else if(aritmatika == "C" || aritmatika =="c"){
    double kurang = a - b;
    cout << "Hasil Dari " << a << " - " << b << " Adalah = " << kurang;
  }else if(aritmatika == "D" || aritmatika == "d"){
    if(b == 0){
      cout << "Eror ! Tidak bisa di bagi 0";
    }else{
      double bagi = a / b;
      cout << "Hasil Dari" << a << " / " << b << " Adalah = " << bagi;
    }
  } else {
    cout << "Iputan Tidak Valid";
  }


    return 0;
}