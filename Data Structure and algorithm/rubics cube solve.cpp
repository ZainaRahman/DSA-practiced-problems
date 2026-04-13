#include<bits/stdc++.h>


using namespace std;

void printed(vector<pair<string,string>>&a){
    cout<<"For next operation"<<endl;
    cout << "output  s1 : " << endl;
    cout << a[0].first << " "<< a[0].second << endl;

    cout << "output  s1 opposite : " << endl;
    cout << a[1].first << " "<< a[1].second << endl;

    cout << "output  s2 : " << endl;
    cout << a[2].first << " "<< a[2].second << endl;

    cout << "output  s2 opposite : " << endl;
    cout << a[3].first << " "<< a[3].second << endl;

    cout << "output  s3 : " << endl;
    cout << a[4].first << " "<< a[4].second << endl;

    cout << "output  s3 opposite : " << endl;
    cout << a[5].first << " "<< a[5].second << endl;







}


void up(vector<pair<string,string>>&a){
    vector<string>after(4);
    string first=a[0].second;
    string second=a[2].second;
    string third=a[3].second;
    string fourth=a[5].second;

    a[0].second=fourth;
    a[2].second=first;
    a[3].second=second;
    a[5].second=third;
    printed(a);


}

void down(vector<pair<string,string>>&a){
    vector<string>after(4);
    string first=a[0].second;
    string second=a[2].second;
    string third=a[3].second;
    string fourth=a[5].second;

    a[0].second=second;
    a[2].second=third;
    a[3].second=fourth;
    a[5].second=first;
    printed(a);


}

void right(vector<pair<string,string>>&a){
    vector<string>after(4);
    string first=a[0].second;
    string second=a[4].second;
    string third=a[3].second;
    string fourth=a[1].second;
    string fifth=a[0].first;
    string sixth=a[4].first;
    string seventh=a[3].first;
    string eight=a[1].first;


    char zeroone=fifth[1];
    char zerotwo=first[1];
    char fourone=sixth[1];
    char fourtwo=second[1];
    char threeone=seventh[1];
    char threetwo=third[1];
    char oneone=eight[1];
    char onetwo=fourth[1];

    a[0].first=fifth[0];
    a[0].first+=oneone;
    a[0].second=first[0];
    a[0].second+=onetwo;
    a[1].first=eight[0];
    a[1].first+=threeone;
    a[1].second=fourth[0];
    a[1].second+=threetwo;
    a[3].first=seventh[0];
    a[3].first+=fourone;
    a[3].second=third[0];
    a[3].second+=fourtwo;
    a[4].first=sixth[0];
    a[4].first+=zeroone;
    a[4].second=second[0];
    a[4].second+=zerotwo;



    printed(a);


}


int main(){
    vector<pair<string,string>>a(6);
    vector<string>solved={"W","Y","R","O","B","G"};
    cout<<"Enter the no operations you want to perform"<<endl;
    int n;
    cin>>n;
    vector<string>w;
    cout<<"Enter the current state"<<endl;
    for(int i=0;i<6;i++){
        cout<<"S"<<i+1<<" ";
        cin>>a[i].first>>a[i].second;

    }

    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        w.push_back(s);
    }


    for(int i=0;i<n;i++){
        if(w[i]=="U"){
        up(a);
       }
       if(w[i]=="D"){
        down(a);
       }
       if(w[i]=="R"){
        right(a);
       }
    }


}





