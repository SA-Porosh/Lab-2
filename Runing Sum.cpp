#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter number of element : ";
    cin>>n;
    int arr[n],sum=0;
    cout<<"Enter array elements :\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"\nRuning Sum : ";
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
        cout<<sum<<" ";
    }
    cout<<endl;
}


