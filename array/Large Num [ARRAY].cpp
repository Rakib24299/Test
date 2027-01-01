#include <iostream>
using namespace std;

int main()
{

	int arry[5]= {1,9,3,4,5};
	
	for (int i=0; i<5; i++)
	{
		cout<< "index : "<<i<<" value : "<<arry[i]<<endl;
	}
	
  // 	large num 
  int large =arry[0];
  
  for (int i=0;i<5 ;i++)
  {
      if (large <arry[i])
      {
          large = arry[i];
          
      }
  }
  
  cout<<"\nlargest num is : "<<large<<endl;



	return 0;
}