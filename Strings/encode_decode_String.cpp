#include<iostream>
#include<string>
#include<vector>
using namespace std;


class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(int i =0 ;i <strs.size() ;i ++){
            ans+=to_string(strs[i].size())+'#';
            ans+=strs[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
    int i = 0;

    while (i < s.size()) {
        int x = s.find('#', i);  
        int len = stoi(s.substr(i, x - i));     
        ans.push_back(s.substr(x + 1, len));   
        i = x + 1 + len;                          
        }
    return ans;
    }
};
