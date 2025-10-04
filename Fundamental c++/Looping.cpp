#include <iostream>
using namespace std;


void nested_loop(){
  int size= 10;
  for(int z = 0; z <size; z++){
    for(int x = 0; x < size; x ++){
      cout << ( "*");
    }
      cout << endl;
  }
}
void perulangan_dowhile(){
  int b = 11;
  do{
    cout << b << endl;
    b++;
  }while (b < 10);
}
void perulangan_while(){
  int a = 1;
  while (a <= 10){
    cout << a << endl; 
    a++;
  
  }
}

void bintang_segitiga_awal(){
  for(int i = 5; i < 10; i++){
    for(int j = 5; j <i ; j++ ){
      cout << "*";
    }
    cout << endl;
  }
}
int main() {

  nested_loop();
  
    return 0;
}