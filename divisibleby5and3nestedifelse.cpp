#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter an integer:";
cin>>n;
if(n%5==0){
    if(n%3==0){
        cout<<"Number is divisible by 5 and 3 both";
    }
else{
        cout<<"Not matching conditions";
    }
}else{
        cout<<"Not matching conditions";
    }
return 0;
}

