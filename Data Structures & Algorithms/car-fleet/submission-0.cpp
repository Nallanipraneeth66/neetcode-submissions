class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars(n);

        for (int i = 0; i < n; ++i) {
            double time = (double)(target - position[i]) / speed[i];
            cars[i] = {position[i], time};
        }

        
        sort(cars.rbegin(), cars.rend());

        stack<double> st;
        for (int i = 0; i < n; ++i) {
            double currentTime = cars[i].second;
            
            if (st.empty() || currentTime > st.top()) {
                st.push(currentTime);
            }
        }

        return st.size();
    }
};
