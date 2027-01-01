#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int arry[5]={1,2,3,4,5} ;
    
    
    for (int  i=0 ; i<5; i++)
    {
        cout<<"index : "<<i<<" value : "<<arry[i]<<endl;
    }
    
    
    int n=5 ;
     n= n-1 ;
    //  n= n- 2 (for last 2 value will ignored) .result will be frist  3 value
    
    for (int i=0 ;i<n ; i++)
    {
          cout<<"index : "<<i<<" value : "<<arry[i]<<endl;
    }
    
    return 0;
}