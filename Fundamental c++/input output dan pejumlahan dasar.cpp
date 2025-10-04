#include<iostream>
using namespace std;
//input output dan pejumlahan dasar

void tugasYT1(){
    int usia = 23; 

    cout << usia << endl;

    
}


void tugasYT2(){

    int a = 5;
    int b = 20;
    int z = a + b;

    cout << "pejumlahan anatara nilai " << a << " dengan nilai " << b << " adalah " << z;
}


int main(){
    string Nama;
    int Umur;

    cout << "Masukan Nama : ";
    getline(cin, Nama); // Jika nama lebih dari 1 kata pake getline jika ada 1 kata cukup cin >> NAMA

    cout << "Masukan Umur : ";
    cin >> Umur;

    cout <<"Hallo " << Nama << ", Umur kamu " << Umur << " Tahun" << endl;

    tugasYT1();
    tugasYT2();

    return 0;
}