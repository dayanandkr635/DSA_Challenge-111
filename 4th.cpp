#include <iostream>
using namespace std;
int main(){
    double p,d,pr;
    cin>>p>>d>>pr;
    // discount price
    d=p*d/100;
    p=p-d;
    // tax price
    pr=p*pr/100;
    // then final price
    pr=p+pr;
    cout<<"Discounted Price: "<<p<<endl;
    cout<<"Final Price: "<<pr;

}