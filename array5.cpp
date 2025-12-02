#include <iostream>
#include<conio.h>
using namespace std;
int main(){
    int numbers[5],i,j,temp;
    cout<<"Descending Order In Array\n";
    for (i=0;i<5;i++)
    {
		cout<<"Enter the Number"<<(i+1)<<":";
        cin>>numbers[i];
    }
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(numbers[i] < numbers[j])
            {
                temp=numbers[i];
                numbers[i] =numbers[j];
                numbers[j] =temp;
            }
        }
    }
    
    cout<<"Sorting Order Array: \n";
    for (i = 0; i < 5; ++i)
        cout<<numbers[i]<<endl;
    return 0;
}
