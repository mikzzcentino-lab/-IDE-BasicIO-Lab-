#include <iostream>

using namespace std;

int main(){

string name; 
int age; 
int year;

cout << "Enter your full name:"; 
getline(cin, name);

cout << "Enter your Age:"; 
cin >> age; 

year =(60 - age);

cout << "Hello " << name << " You are " << age << " years old!" << endl;
cout << "You will turn 60 years old in the year " << (2025 + year) << ". " << endl;
return 0;

}
