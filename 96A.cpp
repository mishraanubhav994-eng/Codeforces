#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    string s;
    cin >> s;

    int ans1 = 0;
    int ans0 = 0;

    for(char c : s){

        if(c == '1'){
            ans1++;
        }
        else{
            ans1 = 0;
        }

        if(c == '0'){
            ans0++;
        }
        else{
            ans0 = 0;
        }

        if(ans1 == 7 || ans0 == 7){
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";

    return 0;
}