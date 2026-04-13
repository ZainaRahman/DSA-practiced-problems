// deletion and Insertion

/*#include<bits/stdc++.h>

using namespace std;


int Findelement(int a[], int x, int pos){
    for(int i=0;i<x;i++){
        if(a[i]==pos){
            return i;
        }
        else{
            return -1;
        }
    }


}

int Deleteelement(int a[], int x, int pos){
    int ak=Findelement(a,x,pos);
    if(ak==-1){
        cout<<"Element not found"<<endl;
        return x;
    }
    else{
        for(int i=ak;i<x-1;i++){
            a[i]=a[i+1];

        }
        return x-1;
    }

}


int insertion(int a[], int x, int pos, int value){
    for(int i=x-1;i>=pos;i--){
        a[i+1]=a[i];
    }
    a[pos]=value;
    return x+1 ;

}



void display(int a[], int x){
    cout<<"The elements in the array are : "<<endl;
    for(int i=0;i<x;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

}



int main (){
    int arr[]={1,5,2,7,9,3};
    display(arr,6);
    int pos=Deleteelement(arr,6,1);
    display(arr,pos);
    int s=insertion(arr,pos,3,10);
    display(arr,s);

}*/


//deletion of row


#include<bits/stdc++.h>


using namespace std;

void rowdel(int s[][3],int row, int col, int rownum){
    for(int i=rownum;i<row;i++){
        for(int j=0;j<col;j++){
            s[i][j]=s[i+1][j];
        }
    }

    for(int i=0;i<row-1;i++){
        for(int j=0;j<col;j++){
            cout<<s[i][j]<<" ";
        }
        cout<<endl;
    }


}


int main(){
    int matrix[3][3] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
    int cols=1;
    rowdel(matrix,3,3,cols);
    return 0;

}

