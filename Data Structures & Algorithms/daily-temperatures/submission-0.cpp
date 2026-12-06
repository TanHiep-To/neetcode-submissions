class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<int> index;

        for (int i = 0; i < temperatures.size(); i++)
        {   int t = temperatures[i];
            while(!index.empty() && t > temperatures[index.top()]) 
            {
                int prev = index.top();
                index.pop();
                res[prev] = i - prev;
            }
            index.push(i);
        }
        return res;
    }
};
