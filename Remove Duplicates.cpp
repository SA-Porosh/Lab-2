#include<iostream>
using namespace std;

int main (){
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "After removing elements:\n";
    for(int i = 0; i < n; i++){
        int flag = 0;
        for(int j = 0; j < i; j++){
            if(arr[i] == arr[j]){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}
