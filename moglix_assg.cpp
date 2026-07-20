#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {

        string s;
        cin>>s;
        int n=s.size();
        stack<int> st;
        st.push(-1);
        int maxi=0;

        for(int i=0; i<n; i++){
            if(s[i]=='(') st.push(i);
            else{
                st.pop();
                if(st.empty()) st.push(i);
                else maxi=max(maxi,i-st.top());
            }
        }
        cout<<maxi<<endl;

    return 0;
}