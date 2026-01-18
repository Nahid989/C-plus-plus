#include<iostream>
using namespace std;

int main () {
char a;
cout<<"Enter a Character in Lowercase:";
cin>>a;
if (a>='a' && a<='z') {
    a -=32;
}
cout<<"After convesion character:"<<a;

}
