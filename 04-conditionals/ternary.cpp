#include <iostream>
using namespace std;

int main() {
   
int age;
cout<<"Enter age:";
cin>>age;
bool isAdult;

if (age>=18) {
    isAdult= true;
    cout<<isAdult;
} else {
    isAdult=false;
    cout<<isAdult;
}

isAdult= age>=18 ? true : false ;
    return 0;
}