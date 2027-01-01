class Solution {
public:
    using P = pair<int, int>;
    int findCheapestPrice(int n, vector<vector<int>>& nums, int src, int dst,
                          int k) {
        // from to price
        unordered_map<int, vector<pair<int, int>>> hash;
        for (int i = 0; i < nums.size(); i++) {
            hash[nums[i][0]].push_back({nums[i][1], nums[i][2]});
        }
        vector<int> answer(n, INT_MAX);
        // min heap cost to
        queue<P> pq;
        answer[src] = 0;
        pq.push({0, src});
        // dijisktar
        while (!pq.empty() && k >= 0) {
            int N = pq.size();
            while (N--) {
                int from = pq.front().second;
                int curr_price = pq.front().first;
                pq.pop();
                for (auto& it : hash[from]) {
                    int to = it.first;
                    int price = it.second;
                    if (answer[to] > price + curr_price) {
                        answer[to] = price + curr_price;
                        pq.push({price + curr_price, to});
                    }
                }
            }

            k--;
        }
        for (int i = 0; i < answer.size(); i++) {
            cout << answer[i] << " ";
        }
        if (answer[dst] != INT_MAX) {
            return answer[dst];
        }
        return -1;
    }
};