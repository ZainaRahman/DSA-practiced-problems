#include<bits/stdc++.h>

using namespace std;


int main ()
{
    int n;
    cin>>n;
    vector<int>x;
    int value;
    for(int i=0; i<n; i++)
    {
        cin>>value;
        x.push_back(value);
    }
    sort(x.begin(),x.end());
    int q,m,l,r;
    cin>>q;
    while(q--)
    {
        cin>>m;
        l=0;
        r=n-1;
        int result=0;
        while(l<=r)
        {
            int mid=(l+r)/2;
            if(x[mid]>m)
            {
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }

        }
        result=l;
        cout<<result<<endl;
    }
    return 0;

}

