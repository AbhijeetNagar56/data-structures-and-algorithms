class Solution {
public:
    string reorganizeString(string s) {
        int n = s.length();
        unordered_map<char, int> mp;

        for(auto& chr: s) {
            mp[chr]++;
            if(mp[chr] > (n+1)/2) {
                return "";
            }
        }

        priority_queue<pair<int, char>> pq;
        for(auto& p: mp){
            pq.push({ p.second, p.first });
        }

        string ans = "";
        while(pq.size()>=2) {
            auto a = pq.top();
            pq.pop();
            auto b = pq.top();
            pq.pop();

            ans += a.second;
            ans += b.second;

            a.first--;
            b.first--;

            if(a.first > 0) pq.push({ a.first, a.second });
            if(b.first > 0) pq.push({ b.first, b.second });
        }

        if(!pq.empty()) {
            auto curr = pq.top();
            pq.pop();
            if(curr.first > 1) {
                return "";
            }
            ans += curr.second;
        }

        return ans;
    }
};