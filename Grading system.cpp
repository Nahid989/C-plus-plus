#include<iostream>
using namespace std;

int main () {

int num;
cout<<"Enter the number of your Marksheet: ";
cin>>num;

if (num<0 && num>100) {
    cout<<"Invalid Number"<<endl;
} else if (num<40) {
cout<<"You are Fail";
} else if (num>=40 && num <45) {
cout<<"You got Grade D";
} else if (num>=45 && num <50) {
cout<<"You got Grade C";
} else if (num>=50 && num <55) {
cout<<"You got Grade C-";
} else if (num>=55 && num <60) {
cout<<"You got Grade B-";
} else if (num>=60 && num <65) {
cout<<"You got Grade B";
} else if (num>=65 && num <70) {
cout<<"You got Grade B+";
} else if (num>=70 && num <75) {
cout<<"You got Grade A-";
} else if (num>=75 && num <80) {
cout<<"You got Grade A";
} else if (num>=80 && num <=100) {
cout<<"You got Grade A+";
}

return 0;
}
