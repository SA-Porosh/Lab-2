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
    cout<<"counting frequency : ";
    for(int i=0;i<n;i++){
            int flag=0;
        for(int j=0;j<i;j++){
            if(arr[i]==arr[j]){
                flag=1;
                break;
            }
        }
        if(flag == 0) {
            int coun = 0;
            for(int j = 0; j < n; j++){
                if(arr[i] == arr[j]) {
                        coun++;
                }
            }
            cout<<arr[i]<< ":" << coun<<", ";
        }
    }
    cout<<endl;
}


