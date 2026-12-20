#include<iostream>
#include<string>
#include<vector>
#include<limits>
using namespace std;

int main(){
    int N,Q;
    cin>>N>>Q;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    vector<string>arr;
    for(int i=0; i<N; i++)
    {
       string s;
       getline(cin,s);
       arr.push_back(s);
    }
    vector<string>arr2;
    for(int i=0; i<Q; i++)
    {
        string s;
        getline(cin,s);
        arr2.push_back(s);
    }
    vector<string>ans;
    for(int i=0; i<(N/2); i++){
        string s = arr[i];
        size_t found = s.find(' ');
        ans.push_back(s.substr(found+1));
        int temp = ans[i].find(' ');
        temp = ans[i].length() - temp;
        
        
        for(int j=0; j<temp; j++){
            ans[i].pop_back();
        }
    }
    vector<string>arr3;
    for(int i=0; i<(N/2); i++){
        string s = arr[i];
        size_t found = s.find('"');
        arr3.push_back(s.substr(found+1));
        arr3[i].pop_back();arr3[i].pop_back();
        
    }
    vector<string>ans2;
    for(int i=0; i<(Q); i++){
        string s = arr2[i];
        size_t found = s.find('~');
        ans2.push_back(s.substr(found+1));
        
    }
    for(int i=0; i<Q; i++){
        int flag = arr2[i].find('~');
        int n = (flag - 4)/5;
        if(ans[n] == ans2[i]){
            cout<<arr3[n]<<endl;
        }
        else {
            cout<<"Not Found!"<<endl;
        }
    }


    
    return 0;
}