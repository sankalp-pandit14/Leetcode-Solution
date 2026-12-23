class Solution {
public:
    priority_queue<int> leftMaxi;
    priority_queue<int, vector<int>, greater<int>> rightMin;

    unordered_map<int, int> delayed;
    int leftSize = 0, rightSize = 0;

    void prune(priority_queue<int>& pq) {
        while (!pq.empty() && delayed[pq.top()] > 0) {
            delayed[pq.top()]--;
            pq.pop();
        }
    }

    void pruneRight() {
        while (!rightMin.empty() && delayed[rightMin.top()] > 0) {
            delayed[rightMin.top()]--;
            rightMin.pop();
        }
    }

    void rebalance() {
        if (leftSize > rightSize + 1) {
            prune(leftMaxi);

            rightMin.push(leftMaxi.top());
            leftMaxi.pop();

            leftSize--;
            rightSize++;

            prune(leftMaxi);
        }
        else if (leftSize < rightSize) {
            pruneRight();

            leftMaxi.push(rightMin.top());
            rightMin.pop();

            rightSize--;
            leftSize++;

            pruneRight();
        }
    }

    void addNum(int num) {
        prune(leftMaxi);

        if (leftMaxi.empty() || num <= leftMaxi.top()) {
            leftMaxi.push(num);
            leftSize++;
        }
        else {
            rightMin.push(num);
            rightSize++;
        }

        rebalance();
    }

    void removeNum(int num) {
        prune(leftMaxi);
        pruneRight();

        delayed[num]++;

        if (num <= leftMaxi.top()) {
            leftSize--;

            if (num == leftMaxi.top()) {
                prune(leftMaxi);
            }
        }
        else {
            rightSize--;

            if (!rightMin.empty() && num == rightMin.top()) {
                pruneRight();
            }
        }

        rebalance();
    }

    double getMedian() {
        prune(leftMaxi);
        pruneRight();

        if (leftSize == rightSize) {
            return ((double)leftMaxi.top() + rightMin.top()) / 2.0;
        }

        return (double)leftMaxi.top();
    }

    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        leftSize = 0;
        rightSize = 0;
        delayed.clear();

        leftMaxi = priority_queue<int>();
        rightMin = priority_queue<int, vector<int>, greater<int>>();

        int n = nums.size();
        vector<double> ans;

        for (int i = 0; i < k; i++) {
            addNum(nums[i]);
        }

        ans.push_back(getMedian());

        for (int i = k; i < n; i++) {
            removeNum(nums[i - k]);
            addNum(nums[i]);

            ans.push_back(getMedian());
        }

        return ans;
    }
};