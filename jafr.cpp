#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnumber(string message){

int number;
do {
    cout << message << endl;
    cin >> number;
} while(number<0);
 return number;}

void loopfornumber(int number){
for (int i=number+64;i>=65;i--){for (int j=1;j<=i-64 ;j++)

    {cout << char(i) ;}cout << endl;  }
}


 int main(){
 loopfornumber(readnumber("enter the number"));}
