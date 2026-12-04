#include <iostream>
#include <string>

using namespace std;

int main() {
    cout << "Enter your name: ";
    string name;
    getline(cin, name);

    cout << "Now enter your age: ";
    int age = 0;
    cin >> age;

    cout << "Your name is " << name << ". And you are " << age << " years old!!";

    return 0;
}
