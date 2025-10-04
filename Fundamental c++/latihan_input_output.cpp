#include<iostream>
using namespace std;


double ngitung(double x, double y, double z){

    return (x + y + z) / 3;
}

int main(){
    double a, b, c;

    string nama;
    int umur;


    cout << "===Hallo Selamat Datang Di Progam Menghitung Rata Rata ===" << endl;
    cout << "masukan nama : ";
    getline (cin, nama);
    cout << "Masukan Umur Mu : ";
    cin >> umur;

    cout << "Masukan Angka Pertama : ";
    cin >> a;
    cout << "Masukan Angka Kedua :  ";
    cin >> b;
    cout << "Masukan Angka Ketiga : ";
    cin >> c;

    cout << "Halo " << nama <<", umur kamu " << umur << " Tahun" << endl;
    cout <<"rata rata dari "<< a << b << c <<" adalah " << ngitung(a, b, c);





    return 0;
}