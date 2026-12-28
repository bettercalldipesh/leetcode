class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

    vector<int> diff(n + 1, 0);

    // Step 1: Mark existing bulb coverage
    for (int i = 0; i < n; i++) {
        if (lights[i] > 0) {
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);

            diff[l]++;
            diff[r + 1]--;
        }
    }

    // Step 2: Calculate coverage using prefix sum
    vector<int> covered(n, 0);

    int active = 0;

    for (int i = 0; i < n; i++) {
        active += diff[i];
        covered[i] = active > 0;
    }

    // Step 3: Greedy placement
    int ans = 0;
    int i = 0;

    while (i < n) {
        if (covered[i]) {
            i++;
        }
        else {
            ans++;
            i += 3;
        }
    }

    return ans;
    }
};