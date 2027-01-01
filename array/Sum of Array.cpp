#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n ;
    cout<<"Enter how many  variable : "<<endl;
    cin>>n ;
    
    int arry[n];
    
    cout<<"enter the "<<n<<" values : "<<endl;
    for(int i=0; i<n;i++)
    {
        cin>>arry[i];
    }
    
    cout<<"values are : ";
     for ( int i=0 ; i<n ;i++)
     {
         cout<<arry[i]<<",";
     }
     
     
    //  sum of arry
    int sum =0;
    for (int i=0;i<n;i++)
    
    {
        sum=sum+arry[i];
    }
    
    cout<<" \naddition of arry : "<<sum<<endl;
    return 0;
     
     
}