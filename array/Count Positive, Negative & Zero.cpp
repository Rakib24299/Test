#include <bits/stdc++.h>
using namespace std ;

int main () {

	int n ;
	cout<< "how many value need : "<<endl;
	cin>>n;

	int arry[n];
	cout<<"enter the values : "<<endl;
	for(int i=0; i<n; i++)
	{
		cin>>arry[i];
	}


	cout<<"values are : ";
	for(int i=0; i<n; i++)
	{
		cout<< arry[i]<<",";
	}

// Count Positive, Negative & Zero
int pos=0, neg=0,zero=0;

for ( int i=0; i<n; i++)
{
    if ( arry[i]>0)
    {
        pos++;
    }
    else if(arry[i]<0)
    {
        neg++;
        
    }
    else
    {
        zero++;
    }
}

cout<<"\n\npossitive : "<<pos<<endl;
cout<<"negtive : "<<neg<<endl;
cout<<"zero : "<<zero<<endl;


	return 0;
}