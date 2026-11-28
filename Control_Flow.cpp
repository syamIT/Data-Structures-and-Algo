#include <iostream>
using namespace std;
int main(){
    // int budget;
    // cout<<"Enter your budget"<<endl;
    // cin>>budget;

    // If - Else block 

    // if(budget > 2000000){
    //     cout<<"You can buy scorpio car.";
    // }
    // else{
    //     cout<<"You can not but a scorpio car"<<endl;
    // }
    
   // If - Else if Condition
    
    // int marks;
    // cout<<"Enter your marks : "<<endl;
    // cin>>marks;

    // if(marks > 90) cout<<"A Grade"<<endl;

    // else if (marks > 80) cout<<"B Grade"<<endl;

    // else if (marks > 70) cout<<"C Grade"<<endl;
    
    // else if (marks > 60) cout<<"D Grade"<<endl;
    
    // else cout<<"E Grade"<<endl;
    


    // Nested If conditions

    int h,w;
    cin>>h;
    cin>>w;
    cout<<"w value : "<<w<<endl;
    if(h>5){
        if(w > 70) cout<<"You are Good in Body Mass Index (BMI)"<<endl;
        else cout<<"Your Weight is less that 70. Please put on your weight"<<endl;
    }
    else{
        cout<<"Your height is less than 5ft, please drink Complain"<<endl;
    }

    
    return 0;
}