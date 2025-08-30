#include <iostream>
using namespace std;
int main() {
    int marks;
    cin >> marks;
    if (marks>80){
        cout<<"phenominal result";
     }else if (33< marks && marks <80){
        cout<<"average performace"<<endl<<"could have done better";
    } else {
        cout<<"better luck next time";
    }
    return 0;
}