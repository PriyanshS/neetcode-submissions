class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
    stack<pair<int,int>> temp;
        int n=temperatures.size();
        vector<int>res(n,0);
        for(int i=0;i<n;i++){
            int t=temperatures[i];
            while(!temp.empty()&&t>temp.top().first){
                auto pair=temp.top();
                temp.pop();
                res[pair.second]=i-pair.second;
            }
         temp.push({t,i});
        }
        return res;

    }
};
