#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n ;
	cout<<"Enter how many value you need : "<<endl;
	cin>>n ;

	int arry[n];

	cout<<"enter the "<<n<<" values : "<<endl;
	for(int i=0; i<n; i++)
	{
		cin>>arry[i];
	}

	cout<<"values are : ";
	for ( int i=0 ; i<n ; i++)
	{
		cout<<arry[i]<<",";
	}

	// find even
	cout<<endl;
	cout<<"even values are : ";
	for(int i=0; i<n; i++)
	{
		if(arry[i]%2==0)            //for odd =if(arry[i] % 2 !=0)
		{
			cout<<arry[i]<<"  ";
		}
		else
		{
			cout<<endl;
		}
	}

	return 0;
}