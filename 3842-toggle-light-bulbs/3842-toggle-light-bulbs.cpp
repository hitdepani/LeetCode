class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(101);
        vector<int> vec;
        
        for(int x:bulbs)
        arr[x]++;
        for(int i=1;i<=100;i++)
        if(arr[i]%2==1) vec.push_back(i);
        return vec;
    }
};