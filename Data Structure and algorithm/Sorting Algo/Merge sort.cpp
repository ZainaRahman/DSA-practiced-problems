#include<bits/stdc++.h>


using namespace std;

void display(vector<int>&arr, int low,int high);
void merging(vector<int>&arr,int low, int mid ,int high){
    vector<int>temp;
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }

    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }

    for(int i=low;i<=high;i++){
        arr[i]=temp[i-low];
    }



}


void ms(vector<int>&arr, int low, int high){
    if(low==high)return ;
    int mid=(low+high)/2;
    ms(arr,low,mid);
    ms(arr,mid+1,high);
    merging(arr,low,mid,high);



}

void mergesort(vector<int>&arr, int n){
    ms(arr,0,n-1);

}

void display(vector<int>&arr, int low,int high){

    for(int i=low;i<high;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


}


int main (){
    vector<int>a={3,7,8,1,3,5,8,2,6};
    int length=a.size();
     display(a,0,length);
   mergesort(a,length);
   cout<<"After sorting :"<<endl;
    display(a,0,length);

}
