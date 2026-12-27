class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = speed.size();
        vector<pair<int, int>> v;
        for (int i = 0; i < speed.size(); i++) {
            v.push_back({position[i], speed[i]});
        }
        sort(v.rbegin(), v.rend());
        int fleets = 0;
        double lastFleetTime = 0.0;

        for (const auto& [pos, spd] : v) {
            double time = static_cast<double>(target - pos) / spd;

            if (time > lastFleetTime) {
                ++fleets;
                lastFleetTime = time;
            }
        }

        return fleets;
    }
};
