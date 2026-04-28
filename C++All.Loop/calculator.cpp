#include<iostream>
using namespace std;

int sum(int x ,int y){
    return x + y;
}
int sub(int x , int y){
    return x - y;
}
int divition(int x , int y){
   return x / y;
}
int multipulation(int x , int y){
    return x * y ;
}

int moduls(int x, int y){
    return x % y;
}

int main(){
    int number_one;
    int number_tow;
    char operation;
    cout<<"Enter the first number : ";
    cin>>number_one;
    cout<<"Enter the secend number : ";
    cin>>number_tow;
    cout<<"Enter the arithmetic opration (+,-,*,/,%): ";
    cin>>operation;

    int result = 0;

    if (operation == '+'){
        result = sum(number_one, number_tow);
    }else if(operation== '-'){
        result = sub(number_one,number_tow);
    }else if(operation == '*'){
        result = multipulation(number_one,number_tow);
    }else if(operation =='/'){
        result = divition(number_one,number_tow);

    }else if(operation== '%'){
        result = moduls(number_one,number_tow);
    }else{
        cout<<"Invalid operation." <<endl;
        return 1;
    }
    cout<<"Result is : " <<result<<endl;
    return 0;
}