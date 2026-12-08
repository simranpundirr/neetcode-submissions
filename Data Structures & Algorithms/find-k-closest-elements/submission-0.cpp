class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<pair<int,int>> sol;
        for(int i=0;i<arr.size();i++){
            sol.push_back({abs(arr[i]-x),arr[i]});
        }
        sort(sol.begin(),sol.end());
        vector<int> v;
        for(int i=0;i<k;i++){
            v.push_back(sol[i].second);
        }
        sort(v.begin(),v.end());
        return v;

    }
};