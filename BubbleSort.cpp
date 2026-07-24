#include<iostream>
using namespace std;

int main(){
int n;
cout<<"enter the following array size:";
cin>>n;
int arr[n];
cout<<"enter the following the array elemnt :"<<endl;
for(int i=0;i<n;i++){
 cin>>arr[i];
}
for(int i=n-1;i>=1;i--){
    for(int j=0;j<i-1;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
        }
    }
}
for(int i=0;i<n;i++){
 cout<<arr[i]<<" ";
}

    return 0;
}