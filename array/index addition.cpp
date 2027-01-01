#include <bits/stdc++.h>
using namespace std;

int main()
{

	int arry[5]= {1,2,3,4,5};
	cout<<"values :" ;
	for (int i=0; i<5; i++)
	{
		cout<<arry[i]<<",";

	}

	// index addition
	int a, b ;

	cout<<"\n\nEnter 1st index :"<<endl;
	cin>>a ;
	cout<<"\nenter 2nd index :"<<endl;
	cin>>b ;
	
	if(0<=a && a<5 && 0<=b && b<5 )
	{
	    cout<<"index addition : "<<arry[a]+arry[b] <<endl;
	}
	else
	{
	    cout<<"Invalid Index"<<endl;
	}

	
	return 0;
}