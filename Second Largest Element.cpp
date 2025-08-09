#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter number of element : ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements :\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int fst=arr[0],sec=arr[0];
    for(int i=0;i<n;i++){
        if(fst<arr[i]){
            fst=arr[i];
        }
    }
    sec = arr[0] == fst ? arr[1] : arr[0];

    for(int i=0;i<n;i++){
        if(fst!=arr[i]&&sec<arr[i]){
            sec=arr[i];
        }
    }
    cout<<endl<<"Second Largest Element is : "<<sec<<endl;
}



