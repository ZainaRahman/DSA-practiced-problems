/*#include <bits/stdc++.h>

using namespace std;

int main() {
    cout << "Enter the number of connections: ";
    int y;
    cin >> y;

    map<string, vector<pair<string, int>>> friends;

    for (int i = 0; i < y; i++) {
        string u, v;
        int duration;

        cout << "Enter the names of two connected users: ";
        cin >> u >> v;
        cout << "Enter the time duration of their friendship on Facebook: ";
        cin >> duration;


        friends[u].push_back({v, duration});
    }

    for (const auto &entry : friends) {
        cout << "The adjacent followers of " << entry.first << " are: ";
        for (const auto &p : entry.second) {
            cout << "(" << p.first << ", " << p.second << " days) ";
        }
        cout << endl;
    }

    return 0;
}*/

#include <bits/stdc++.h>

using namespace std;


int findUserIndex(vector<string> &users, string name) {
    for (int i = 0; i < users.size(); i++) {
        if (users[i] == name) return i;
    }
    return -1;
}

int main() {
    cout << "Enter the number of connections: ";
    int y;
    cin >> y;

    vector<string> users;
    vector<vector<pair<string, int>>> adjList;

    for (int i = 0; i < y; i++) {
        string u, v;
        int duration;

        cout << "Enter the names of two connected users: ";
        cin >> u >> v;
        cout << "Enter the time duration of their friendship on Facebook: ";
        cin >> duration;


        int uIndex = findUserIndex(users, u);
        if (uIndex == -1) {
            users.push_back(u);
            adjList.push_back({});
            uIndex = users.size() - 1;
        }

        int vIndex = findUserIndex(users, v);
        if (vIndex == -1) {
            users.push_back(v);
            adjList.push_back({});
            vIndex = users.size() - 1;
        }

        adjList[uIndex].push_back({v, duration});
    }

    // Display adjacency list
    for (int i = 0; i < users.size(); i++) {
        cout << "The adjacent followers of " << users[i] << " are: ";
        for (auto &p : adjList[i]) {
            cout << "(" << p.first << ", " << p.second << " years) ";
        }
        cout << endl;
    }

    cout<<endl<<"The number of followers of each person are displayed below"<<endl;
    for(int i=0;i<users.size();i++){
        cout<<"The number of persons who follows "<<users[i]<<" is "<<adjList[i].size()<<endl;
    }

    cout<<endl<<"The number of following of each person are displayed below"<<endl;

    for(int i=0;i<users.size();i++){
        cout<<"The persons that "<<users[i]<<" follows are : ";
        int counts=0;
        for(int j=0;j<users.size();j++){
            for(const auto &p:adjList[j]){
                if(users[i]==p.first){
                counts++;
                cout<<users[j]<<" ";
                }

            }
        }
        cout<<endl;
        cout<<"The count of the persons number is ";
        cout<<counts<<endl;

    }

    return 0;
}




