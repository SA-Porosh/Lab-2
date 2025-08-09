#include<iostream>
using namespace std;
int main (){
    int n,Find,flag=0;
    cout<<"Enter number of element : ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements :\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     cout<<"Enter Searching element : ";
    cin>>Find;
    for(int i=0;i<n;i++){
            if(Find==arr[i]){
                flag=1;
                break;
            }
        }
        if(flag==0){
            cout<<"The element is not found !!!"<<endl;
        }
        else{
            cout<<"The element is : "<<Find<<endl;
        }
}


