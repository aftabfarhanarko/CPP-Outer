#include<iostream>
using namespace std;

//ForLoop Even and Odd Number Chack ?

   int main(){
      int sum = 0;
      for(int counter = 2 ; counter <=500; counter++){
        if(counter % 2 == 0){
            sum = sum + counter;

            cout<<" Even Number : "<<sum<<endl<<endl;
        }else if (counter % 2 !=0){
            sum = sum + counter;
            cout<<"Odd Number : "<<sum<<endl<<endl;
        }
      }
      return 0;
   }