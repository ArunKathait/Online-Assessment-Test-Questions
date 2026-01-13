✅ Problem

Question --->  Find the minimum length subarray that contains all distinct elements of the array.

Code---->

int minLengthSubarray(vector<int>& arr) {
    int n = arr.size();

    unordered_set<int> st(arr.begin(), arr.end());
    int totalDistinct = st.size();

    unordered_map<int,int> freq;
    int l = 0, ans = n;

    for(int r = 0; r < n; r++) {
        freq[arr[r]]++;

        while(freq.size() == totalDistinct) {
            ans = min(ans, r - l + 1);

            freq[arr[l]]--;
            if(freq[arr[l]] == 0)
                freq.erase(arr[l]);
            l++;
        }
    }
    return ans;
}
