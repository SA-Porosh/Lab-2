#include<iostream>
using namespace std;
int main (){
    int n,odd=0,even=0;
    cout<<"Enter number of element : ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements :\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
            if(arr[i]%2==0){
                even=even+1;
            }
            else{
                odd=odd+1;
            }
        }
    cout<<"Total Odd element : "<<odd<<endl<<"Total Even element : "<<even<<endl;
}



