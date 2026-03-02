#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enoddoreven{odd=1,even=2};


int readnum(){
int num;
cout << "pleas enter your number: " << endl;
cin >> num;
cout << "you entered number : " << num  << "\n****************************" << endl;
return num;}

enoddoreven chackoddoreven(int num){

if (num%2!=0) return enoddoreven::odd;
else return enoddoreven::even; }


int printnumberstoN(int num){

 int sum=0;
 int i=0;

while (i<num)
    { i++;
    if(chackoddoreven(i)==enoddoreven::odd){
    cout << i <<endl;
sum+=i;}

} cout << "and the sum of them is: " << endl; return sum;}



int main(){
    int num=readnum();

cout << printnumberstoN(num) << endl; }
