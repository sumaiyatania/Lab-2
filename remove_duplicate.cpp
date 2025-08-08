#include<iostream>
using namespace std;
int main(){
int n,p=0;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
    if(arr[i]>p){
        p=arr[i];
    }
}
for(int i=0;i<n;i++){
        int temp;
    for(int j=i+1;j<n;j++){
        if(arr[i]>arr[j]){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
}
for(int i=0;i<n-1;i++){
    if(arr[i]==arr[i+1]){
        continue;
    }
    else
        cout<<arr[i]<<" ";
}
cout<<p;
return 0;
}