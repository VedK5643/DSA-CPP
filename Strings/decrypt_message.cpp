#include<iostream>
#include<string>
#include<sstream>
using namespace std;


class Solution {
public:

    string decrypt(string word , int key){
        key=key%26;
        for(char &c : word){
            c= 'a'+ (c-'a' -key +26)%26 ;
        }
        return word;
    }
    
    string decryptMessage(string s) {
        stringstream ss(s);
        string token ,result;
        while(ss>>token){
            int i = token.find('#');
            string word=decrypt(token.substr(0,i) , stoi(token.substr(i+1)));
            result += (result.empty()? "" : " " )+word;
        }
        return result;
    }
};