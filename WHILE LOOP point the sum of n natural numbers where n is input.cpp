#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    
    int sum=0;// loop variable
    int i=1;
    while(i<=n){
        sum+=i;
        i++;
    }
    
    cout<<sum<<endl;
    return 0;
}