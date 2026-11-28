#include<iostream>
using namespace std;
int main(){
    cout<<"Nested Loops"<<endl;
    //  for(int i = 1;i<=3;i++){
    //     for(int j = 1;j<=3;j++){
    //         cout<<"i : "<<i <<" and j : "<<j<<endl;
    //     }
    //  }


     for(int i = 1;i<=2;i++){
        for(int j = 1;j<=2;j++){
            cout<<i*j<<" ";
            cout<<endl;
        }
        cout<<endl;
        cout<<"Completed Nested Loops in DSA"<<endl;
     }
    return 0;

}