#include<iostream>
using namespace std;
//Forlood chack odd number ?
 int main(){
    int sum = 0;
    for(int couent = 1; couent <= 2000;couent++){
          
        if(couent % 2 !=0){
             sum = sum + couent;
             cout<<"Odd Number : "<<sum<<endl;
        }
      
    }
    return 0;
 }