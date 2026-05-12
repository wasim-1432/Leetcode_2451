#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string oddString(vector<string>& words) {
        unordered_map<char,int> mp={
            {'a',0},
            {'b',1},
            {'c',2},
            {'d',3},
            {'e',4},
            {'f',5},
            {'g',6},
            {'h',7},
            {'i',8},
            {'j',9},
            {'k',10},
            {'l',11},
            {'m',12},
            {'n',13},
            {'o',14},
            {'p',15},
            {'q',16},
            {'r',17},
            {'s',18},
            {'t',19},
            {'u',20},
            {'v',21},
            {'w',22},
            {'x',23},
            {'y',24},
            {'z',25}
        };
        vector<tuple<vector<int>,string>> v;
        for(int i=0;i<words.size();i++)
        {
            vector<int> ans;
            for(int j=1;j<words[i].size();j++)
            {
                int diff=mp[words[i][j]]-mp[words[i][j-1]];
                ans.push_back(diff);
            }
            bool found=false;
            for(int i=0;i<v.size();i++)
            {
                if(get<0>(v[i])==ans)
                {
                    v.erase(v.begin()+i);
                    found=true;
                    break;
                }
            }
            if(found==false)
            {
                v.push_back({ans,words[i]});
            }
        }
        return get<1>(v[0]);
    }
};