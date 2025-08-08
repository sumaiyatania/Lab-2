#include<iostream>
using namespace std;
int main(){
int n,index=-1;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int k;
cout<<"Enter Key Element:";
cin>>k;
for(int i=0;i<n;i++){
    if(arr[i]==k){
       index=i;
        break;
    }
}
if(index==-1){
    cout<<"Key Element is not Found:"<<endl;
}
else{
    cout<<"Key Element is Found: "<<index;
}
return 0;
}