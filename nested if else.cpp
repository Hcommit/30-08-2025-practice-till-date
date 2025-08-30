#include <iostream>
using namespace std;
int main() {
    int age;
    cin >> age;
    if (age<12){
        if (age<1)
        cout<<"newborn";
        else if  (0<age && age<3)
        cout<<"todler";
        else if (3<age && age<5)
        cout<<"preschooler";
        else 
        cout<<"school aged ";
    } else if (12< age && age<18){
        cout<<"teenager";
    }else{
        cout<<"adult";
    }
    return 0;
}