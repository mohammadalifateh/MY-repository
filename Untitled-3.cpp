#include<iostream>
using namespace std;
int calculateMoney(int age , double machine_price, double toy_price);

int main(){
    int age; double machine_price,toy_price;

    cout<<"Enter lilly's age : "<<endl;
    cin>>age;
    cout<<"Enter washing machine price"<<endl;
    cin>>machine_price;
    cout <<"Enter sale price of toy : "<<endl;
    cin>>toy_price;

    calculateMoney(age , machine_price , toy_price);

    return 0;  }
    int calculateMoney(int age , double machine_price, double toy_price){
    double totalMoney = 0;
    double toycount = 0;
    double moneygift = 10;

    for (int birthday = 1; birthday <= age; birthday++)
     if (birthday % 2  == 0){
     totalMoney += (moneygift -1);
     moneygift += 10;
     }
    else{
        toycount++;
    }

    totalMoney += toy_price * toycount;

    if(totalMoney >= machine_price){
        cout<<"Yes lilly can buy the machine and she will have " 
        <<totalMoney - machine_price <<" amount left"<<endl;
    }
    else{
        cout<<"No lilly will not be able to buy the machine and she is " 
        << machine_price - totalMoney<<" amount short"<<endl;
    }
return totalMoney; 
    
}

