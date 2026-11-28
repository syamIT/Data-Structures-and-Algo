// #include<iostream>
// using namespace std;
// int main(){
//     char grade;
//     cout<<"Enter Grade "<<endl;
//     cin>>grade;
    
//     if(grade == 'A'){
//         cout<<"Your marks will be in range of 90 - 100"<<endl;
//     }
//     else if(grade == 'B'){
//                 cout<<"Your marks will be in range of 80 - 90"<<endl;
//     }
//     else if(grade == 'C'){
//                 cout<<"Your marks will be in range of 70 - 80"<<endl;
//     }
//     else if(grade == 'D'){
//                 cout<<"Your marks will be in range of 60 - 70"<<endl;
//     }
//     else{
//                 cout<<"Your marks will be in range of 0 - 60"<<endl;
//     }

//     return 0;
// }




// Switch Statement
#include <iostream>
using namespace std;
int main(){
    char grade;
    cout<<"Enter Your Grade : "<<endl;
    cin>>grade;
    switch (grade){
        case 'A':
            cout<<"Your marks will be in range of 90 - 100"<<endl;
            break;
        
        case 'B':
            cout<<"Your marks will be in range of 80 - 90"<<endl;
            break;
        case 'C':
            cout<<"Your marks will be in range of 70 - 80"<<endl;
            break;
        case 'D':
            cout<<"Your marks will be in range of 60 - 70"<<endl;
            break;
        default:
            cout<<"Your marks will be in range of 0 - 60"<<endl;
    }
    return 0;
}