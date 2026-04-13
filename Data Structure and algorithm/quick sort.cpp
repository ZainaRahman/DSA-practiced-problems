#include<bits/stdc++.h>

using namespace std;

vector<int> generate_sorted_data(int n) {
    vector<int> data(n);
    iota(data.begin(), data.end(), 1);
    return data;
}


vector<int> generate_reverse_sorted_data(int n) {
    vector<int> data(n);
    iota(data.begin(), data.end(), 1);
    reverse(data.begin(), data.end());
    return data;
}


vector<int> generate_random_data(int n) {
    vector<int> data(n);
    iota(data.begin(), data.end(), 1);
    random_shuffle(data.begin(), data.end());
    return data;
}

int partitions(vector<int>&arr,int l,int r){
    int pivot=arr[l];
    int start=l;
    int ends=r;
    while(start<ends){
        while(arr[start]<=pivot)start++;
        while(arr[ends]>pivot)ends--;
        if(start<ends)swap(arr[start],arr[ends]);
    }
    swap(arr[ends],arr[l]);
    return ends;


}

void quicksort(vector<int>&arr,int l,int r){
    if(l<r){
        int pivot=partitions(arr,l,r);
        quicksort(arr,l,pivot-1);
        quicksort(arr,pivot+1,r);
    }

}


void printarray(vector<int>arr){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}



int main(){
    int n=10000;
    vector<int>arr=generate_reverse_sorted_data(n);
    quicksort(arr,0,arr.size()-1);
    printarray(arr);
    return 0;

}
