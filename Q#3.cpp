#include<iostream>
using namespace std;
int main(){
	int feet,inches;
	int h;
	cin>>h;
	feet=h/12;
	inches=h%12;
	cout<<"Height in feet and inches="<<feet<<"feet"<<inches<<"inches";
	return 0;
}
