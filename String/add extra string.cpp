#include <bits/stdc++.h>
using namespace std ;

int main (){
    
    string n ;
    
    cout<<"Enter any string type  name : ";
    cin>>n;
    
    
    cout <<"\nname is :"<<n<<"\n"<<endl;
    
    cout<<"size : "<< n.length()<<endl;


    // add extra String
    string x ;

    cout<<"add extra string : "<<endl;
    cin>>x;
    
      n = n + " "+x;
    
    cout<<"\nupdated values is : "<<n<<endl;
    
    return 0;
}