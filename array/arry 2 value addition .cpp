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

	// addition
	int a, b ;
	int count =0 ;


	cout<<"\n\nEnter 1st value :"<<endl;
	cin>>a ;
	cout<<"\nenter 2nd value :"<<endl;
	cin>>b ;

	for (int i=0; i<5 ; i++)
	{
		if(arry[i]==a || arry[i]==b)

		{
			count++;    //count = count + 1
		}
	}

	if (count==2 )
	{
		cout<< a<<" + "<<b<<" = "<< a+b<<endl;
	}
	else
	{
		cout<<" values are out of the array "<<endl;
	}
	return 0;
}