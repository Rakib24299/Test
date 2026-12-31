#include <bits/stdc++.h>
using namespace std ;

int main (){
    
    string n ;
    
    cout<<"Enter any string type  name : ";
    cin>>n;
    
 
    cout<<"size : "<< n.length()<<endl;
    cout <<"\nname is :"<<n<<"\n"<<endl;
    
    // for index size
    for (int  i =0 ; i<n.length() ;i++)
    {
        cout <<n[i]<<" ->"<<"  index : " <<i<<endl;
        
       
    }
    
    return 0;
}