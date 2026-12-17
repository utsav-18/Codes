#include <iostream>
using namespace std;

void greet(string name){
    cout<<"Hello "<<name;
    cout<<endl;
}

int add(int a, int b){
    return a + b;
}

int main(){
    greet("Utsav Raj");
    int a = 5,b=6;
    cout<<a<<" + "<<b<<" = "<<add(a,b);
}

