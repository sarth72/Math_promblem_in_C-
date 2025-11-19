#include<iostream>
using namespace std;

 int funLength(int n){
    int power=0;
    while(n!=0){
         n=n/10;
         power++;

    }
        return power;
    }
    
    int root(int power,int lastNUm){
        int n=lastNUm;
        if(lastNUm==1){
            return 1;
        }
        else{
        for(int i=1;i<power;i++){
            lastNUm=lastNUm*n;
            cout<<"     lastnum power root= :"<<lastNUm;

        }
        
    }
     return lastNUm;
       

    }

    int ArmstrongAdd(int power,int n){
        int lastnum=0;
        int armNum=0;
        int k=n;
    
        for(int i=-1;i<=n;i++){
            lastnum=n%10;
            cout<<"last num "<<lastnum<<endl;
            int p2=root(power,lastnum);
            armNum= armNum+p2;
            cout<<"       armNum: "<<armNum<<endl;
            n=n/10;
            cout<<" digit "<<n<<endl;
            cout<<" i:"<<i<<endl;

        }
        if(armNum==k){
            cout<<"it is armstrong Numm!!!!!!!!!!!!!! ::";
            return armNum;
        }
        else{
            cout<<"not armstrong numm";
        }
        return armNum;
        

    }
int main(){
    int n;
    cout<< "enter the number";
    cin>>n;
    int power=funLength(n);
    cout<<power;
    cout<<ArmstrongAdd(power,n);
   

   

}