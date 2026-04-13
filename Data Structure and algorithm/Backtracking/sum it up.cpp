#include<bits/stdc++.h>

using namespace std;

int target,n;
vector<int>nums;
set<vector<int>>uniquesums;


void subsetSum(vector<int>&current, int index, int sum){
    if(sum==target){
        uniquesums.insert(current);
        return;
    }

    if(sum>target || index>=n)return;

    current.push_back(nums[index]);
    subsetSum(current,index+1,sum+nums[index]);
    current.pop_back();
    subsetSum(current,index+1,sum);





}


int main(){
    while(cin>>target>>n,n){
            nums.resize(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    uniquesums.clear();
    vector<int>current;
    subsetSum(current,0,0);

    cout<<"Sums of "<<target<<":"<<endl;
    if(uniquesums.empty()){
        cout<<"NONE"<<endl;
    }
    else{
        vector<vector<int>>results(uniquesums.begin(),uniquesums.end());
        sort(results.rbegin(),results.rend());
        for(auto&v:results){
            for(int i=0;i<v.size();i++){
                if(i)cout<<"+";
                cout<<v[i];
            }
            cout<<endl;
        }
    }


}

}
