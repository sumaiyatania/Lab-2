#include<iostream>
#include<climits>
using namespace std;
int main(){
int n,m=INT_MIN,p=INT_MIN;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
    if(arr[i]>m){
        m=arr[i];
    }
}
for(int i=0;i<n;i++){
    if(arr[i]>p&&arr[i]<m){
        p=arr[i];
    }
}
cout<<"Second Max:"<<p;
return 0;
}