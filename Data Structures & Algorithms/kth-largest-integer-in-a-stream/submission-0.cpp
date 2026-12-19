class KthLargest {
public:
    int n;
    priority_queue<int,vector<int>,greater<int>> minHeap;
    KthLargest(int k, vector<int>& nums) {
        for(int x:nums){
            minHeap.push(x);
            if(minHeap.size()>k){
                minHeap.pop();
            }
        }
        n=k;
    }
    
    int add(int val) {
        minHeap.push(val);
        if(minHeap.size()>n){
            minHeap.pop();
        }
        return minHeap.top();
    }
};
