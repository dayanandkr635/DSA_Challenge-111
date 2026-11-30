
# include <iostream>
using namespace std;    
int main(){
    double OP,DP,STP;
    cin>>OP>>DP>>STP;
    double DS=OP*(DP/100);
    double DP1=OP-DS;
    double ST=DP1*(STP/100);
    cout<<DS;  


}