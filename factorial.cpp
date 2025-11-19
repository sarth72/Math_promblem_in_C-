#include <iostream>
using namespace std;

int main(){
    cout<<"enter the number";
    int n;
   int fact=1;
    cin>>n;
     int k=n;
    if(n==0 || n==1){
        cout<<"1";

    }
    else{

    for(int i=0;i<n;i++){
        fact= fact*k;
        k--;
    }
    
    
 cout<<fact;
    }
   

}