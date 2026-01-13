
Question ----> 
You are given:

An array arr

An integer T

👉 Find the minimum length subarray such that every distinct element present in the array appears at least T times in that subarray.

If it’s not possible, return -1.

Code --->

int minSubarrayAtLeastT(vector<int>& arr, int T) {
    int n = arr.size();

    unordered_set<int> st(arr.begin(), arr.end());
    int totalDistinct = st.size();

    unordered_map<int,int> freq;
    int satisfied = 0;

    int l = 0;
    int ans = INT_MAX;

    for(int r = 0; r < n; r++) {
        freq[arr[r]]++;

        if(freq[arr[r]] == T)
            satisfied++;

        while(satisfied == totalDistinct) {
            ans = min(ans, r - l + 1);

            freq[arr[l]]--;
            if(freq[arr[l]] == T - 1)
                satisfied--;

            l++;
        }
    }

    return ans == INT_MAX ? -1 : ans;
}

