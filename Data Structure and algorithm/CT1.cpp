#include<bits/stdc++.h>

using namespace std;



bool fn(int index,vector<int>&s,int arr[],int n,int sum,int r){
     if(index==n){
        if(r==sum){
        for(auto it:s){
        cout<<it<<" ";
        }
        if (s.empty()) {
                cout << "{ }";
            }
         cout<<endl;
         return true;
        }
        else{
        return false;
        }

     }


     s.push_back(arr[index]);
     r+=arr[index];
     if(fn(index+1,s,arr,n,sum,r)==true){
        return true;
     }
     s.pop_back();
     r-=arr[index];
     if(fn(index+1,s,arr,n,sum,r)==true){
        return true;
     }
     return false;




 }

 int main(){
    vector<int>s;
    int arr[4]={1,3,4,5};
    fn(0,s,arr,4,4,0);
 }
