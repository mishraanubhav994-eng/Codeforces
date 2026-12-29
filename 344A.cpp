#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    
    int n ;
    cin>>n;
    int ans =1;
    vector<int>v;
    for(int i=0; i<n; i++){
        string s;
        cin>>s;
       
       v.push_back(s[0]);
       v.push_back(s[1]);
       
    }
    for(int i=1; i<v.size(); i= i+2){
        if(v[i] == v[i+1]){
            ans++;
        }
    }
    cout<<ans;

} 


