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


	// reverse arry
	cout<<" reverse arrys are  : ";
	for( int i=n-1 ; i >=0;  i--)
	{
		cout<<arry[i]<<",";
	}

	return 0;
}