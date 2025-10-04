#include<iostream>
using namespace std;
//function dsaar

int pertambahan(int x , int y){ //parameter x y
    return x + y;
}

int pengurangan (int x, int y){
    return x - y;

}

int Perkalian (int x, int y){
    return x * y;

}

int pembagian (int x, int y){
    return x / y;

}

void log(int final){
    cout << "Maka hasilnya adalah : "<< final << endl;
}

int main(){

    int tambah = pertambahan (10, 20);
    int kurang = pengurangan (20, 10);
    int kali = Perkalian (5,5 );
    int bagi = pembagian (10,2);

    

    log(tambah);
    log(kurang);
    log(kali);
    log(bagi);



    return 0;
}