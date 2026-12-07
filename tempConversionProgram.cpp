#include  <iostream>
#include <cmath>
#include <algorithm>
int main(){
using namespace std;
double tempint;
string  tempsymbol;
cout << "*********Njeri's Temperature Conversion program ****** " << '\n';
cout << "Write a temperature? ";
cin >> tempint;
cout << "Enter Conversion cf, fc, ck, kc: ";
cin >> tempsymbol;
//converting to lowercase using transform() 
transform(tempsymbol.begin(), tempsymbol.end(), tempsymbol.begin(), ::tolower);

if (tempsymbol == "cf")
{
    cout << (9/5.0 * tempint ) + 32 << " Fahreheit";
}else if (tempsymbol == "f4")
{
    cout << (5/9 )* (tempint - 32) << " Celcius";
}else if (tempsymbol == "ck")
{
    cout << tempint + 273 << " Kelvin" ;
}else //kc
{ cout << tempint - 273 <<  " Celcius"; }


 return 0;
}  



