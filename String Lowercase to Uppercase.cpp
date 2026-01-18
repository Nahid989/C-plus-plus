#include<iostream>
using namespace std;

int main () {
string n;
cout<<"Enter a name in Lowercase:";
getline(cin,n);

for (int i=0 ; n[i]!='\0';i++) {

    if (n[i]>='a' && n[i]<='z') {
        n[i] -=32;
    }

}
cout<<n;




return 0;
}

