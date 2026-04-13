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

void merging(vector<int>&arr, int l, int m,int r){
    int i=l;
    int j=m+1;
    int k=0;
    vector<int>s(r-l+1);
    while(i<=m && j<=r){
        if(arr[i]<=arr[j]){
            s[k]=arr[i];
            i++;
        }
        else{
            s[k]=arr[j];
            j++;
        }
        k++;
    }
    if(i>m){
        while(j<=r){
        s[k]=arr[j];
        j++;
        k++;
        }
    }
    if(j>r){
        while(i<=m){
        s[k]=arr[i];
        i++;
        k++;
        }
    }
    for(int f=0;f<s.size();f++){
        arr[l+f]=s[f];
    }


}

void mergesort(vector<int>&arr, int l,int r){
    int m;
    if(l<r){
        m=(l+r)/2;
        mergesort(arr,l,m);
        mergesort(arr,m+1,r);
        merging(arr,l,m,r);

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
    mergesort(arr,0,arr.size()-1);
    printarray(arr);
    return 0;
}
