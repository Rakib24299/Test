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

	//  value search

	int S_value ;
	cout<<"\nenter the searching value : "<<endl;
	cin>>S_value;

	bool found= false ;

	for(int i=0; i<n; i++)
	{
		if(arry[i] == S_value)
		{
			found= true ;
			break;
		}

	}
	if (found == true)
	{
		cout<<" found "<<endl;
	} else {
		cout<<" not found"<<endl;
	}


return 0;
}