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


void insertionsort(vector<int>&arr, int l, int r){
    for(int i=l+1;i<=r;i++){
        int temp=arr[i];
        int j=i-1;
        while(j>=l && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}
void heapsort(vector<int>&arr,int l,int r){
    make_heap(arr.begin()+l,arr.begin()+r+1);
    sort_heap(arr.begin()+l,arr.begin()+r+1);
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

void quicksort(vector<int>&arr,int l,int r, int depthlimit){
    if(r-l+1<=16){
        insertionsort(arr,l,r);
        return;
    }
    if(depthlimit==0){
        heapsort(arr,l,r);
        return;

    }

    if(l<r){
        int pivot=partitions(arr,l,r);
        quicksort(arr,l,pivot-1,depthlimit-1);
        quicksort(arr,pivot+1,r,depthlimit-1);
    }


}


void introsort(vector<int>&arr){
    int depthlimit=2*log(arr.size());
    quicksort(arr,0,arr.size()-1,depthlimit);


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
    introsort(arr);
    printarray(arr);
    return 0;
}
