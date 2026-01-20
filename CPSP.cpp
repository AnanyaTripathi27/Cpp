 #include<iostream>
using namespace std;
int main(){
    cout<<"Enter the Cost price:";
    int cp;
    cin>>cp;
    cout<<"Enter the Selling price:";
    int sp;
    cin>>sp;
    if(sp>cp){
        cout<<"Profit ="<<sp-cp;
    }
    if(cp>sp){
        cout<<"Loss ="<<cp-sp;
    }
    if(sp==cp){
        cout<<"No profit,No loss!";
    }
    return 0;
}