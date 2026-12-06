class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int, double>> cars;

        for (int i=0; i<n; ++i) {
            double time=1.0*(target-position[i])/speed[i];
            cars.push_back({position[i], time});
        }
        sort(cars.begin(), cars.end());
        int fleets=0;
        double slowest=0.0;
        for (int i=n-1; i>=0; i--) {
            double time=cars[i].second;
            if (time>slowest) {
                fleets++;
                slowest=time;
            }
        }
        return fleets;
    }
};
