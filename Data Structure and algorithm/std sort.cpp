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

void printarray(vector<int>arr){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}


int main(){
    int n=10000;
    vector<int>arr=generate_reverse_sorted_data(n);
    sort(arr.begin(),arr.end());
    printarray(arr);
    return 0;

}
