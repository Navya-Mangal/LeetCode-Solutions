#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(int i = 0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9')
            arr.push_back(s[i]-'0');
        }
        if(arr.size()==0)
        return -1;
        int maxi = *max_element(arr.begin(),arr.end());
        int secMax = -1;
        for(int i = 0;i<arr.size();i++){
            if(arr[i]<maxi && arr[i]>=secMax)
            secMax = arr[i];
        }
        return secMax;
        
    }
};
