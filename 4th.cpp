
# include <iostream>
using namespace std;    
int main(){
    float OP,DP,STP;
    cin>>OP>>DP>>STP;
    float DS=OP*(DP/100);
    float DP1=OP-DS;
    float ST=DP1*(STP/100);
    cout<<DS;  


}