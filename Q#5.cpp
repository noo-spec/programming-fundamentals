#include<iostream>
using namespace std;
int main(){
	int min=9999,max=-10,n;
    int sum=0;
    for(int i=1;i<=10;i++){
    	cout<<"enter value";
    	cin>>n;
    	sum+=n;
    	if(max<n)
    	max=n;
    	if(min>n)
    	min=n;
	}
	cout<<"Sum="<<sum<<endl;
	cout<<"Maximum="<<max<<endl;
	cout<<"Minimum="<<min<<endl;
	return 0;
}
