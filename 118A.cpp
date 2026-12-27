#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    
    string s;
    cin>>s;
    string ans ="";
    for(int i=0; i<s.size(); i++){
         if(s[i]>=65 && s[i]<=90){
            s[i] = s[i]+32;
         }
    }
    
    for(char c: s){
       
        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u'){
            ans += '.';
            ans += c;
        }
    }
    cout<<ans;
}