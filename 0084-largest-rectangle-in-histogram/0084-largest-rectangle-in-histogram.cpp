class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> nextsmaller(n);
        stack<int> temp;
        for(int i=n-1;i>=0;i--)
        {
            while(!temp.empty()&&heights[temp.top()]>=heights[i])
            temp.pop();
            nextsmaller[i]=temp.empty()?n:temp.top();
            temp.push(i);
        }
        while(!temp.empty()) 
        temp.pop();
        vector<int> previoussmaller(n);
        for(int i=0;i<n;i++)
        {
            while(!temp.empty()&&heights[temp.top()]>=heights[i])
            temp.pop();
            previoussmaller[i]=temp.empty()?-1:temp.top();
            temp.push(i);
        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            ans=max(ans,heights[i]*(nextsmaller[i]-previoussmaller[i]-1));
        }
        return ans;

    }
};