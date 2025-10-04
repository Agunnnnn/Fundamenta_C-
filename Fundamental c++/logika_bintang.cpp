#include <iostream>
using namespace std;

void bintang_variasi1(){
  int max = 5;

  for(int i = 0; i <= max; i++){
    for(int j=0; j <= i; j++){
      cout << "*";
    }
    cout<< endl;
  }
}

void bintang_variasi2(){
  int size = 5;
  for(int i = 0; i <= size; i++){
    for(int j = 0; j <= size - i; j++){
    cout << " ";
    }
    for(int j=1; j <= 2*i - 1; j++){
      cout << "*";
    }
    cout << endl;
  }
    
}


int main() {
  cout << "Variasi (1)";  
    bintang_variasi1();

    bintang_variasi2();
    return 0;
}