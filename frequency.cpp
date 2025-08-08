#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n],fre[n]={0};
for(int i=0;i<n;i++){
    cin>>arr[i];
}
for(int i=0;i<n;i++){
    int a=0;
    if(fre[i]!=1){
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                a++;
                fre[j]=1;
            }
        }
        if(a>1||a==1){
            cout<<"Frequency of:"<<arr[i]<<" is:"<<a<<endl;
        }
    }
}

return 0;
}