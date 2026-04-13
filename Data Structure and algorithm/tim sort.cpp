#include<bits/stdc++.h>

using namespace std;

const int RUN=32;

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

void insertion_sort(vector<int>&arr, int l, int r){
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

void merging(vector<int>&arr,int l,int m, int r){
    int len1=m-l+1;
    int len2=r-m;
    vector<int>left(len1),right(len2);
    for(int i=0;i<len1;i++){
        left[i]=arr[l+i];
    }
    for(int i=0;i<len2;i++){
        right[i]=arr[m+1+i];
    }
    int i=0,j=0,k=l;
    while(i<len1 && j<len2){
        if(left[i]<=right[j]){
            arr[k]=left[i];
            i++;
        }
        else{
            arr[k]=right[j];
            j++;
        }
        k++;
    }
    while(i<len1){
        arr[k]=left[i];
        i++;
        k++;
    }

    while(j<len2){
        arr[k]=right[j];
        j++;
        k++;
    }

}

void timsort(vector<int>&arr, int n){
    for(int i=0;i<n;i+=RUN){
        insertion_sort(arr,i,min((i+RUN-1),(n-1)));
    }
    for(int size=RUN;size<n;size=2*size){
        for(int left=0;left<n;left+=2*size){
            int mid=left+size-1;
            int right=min((left+2*size-1),(n-1));
            if(mid<right)merging(arr,left,mid,right);
        }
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
    timsort(arr,arr.size());
    printarray(arr);
    return 0;
}




