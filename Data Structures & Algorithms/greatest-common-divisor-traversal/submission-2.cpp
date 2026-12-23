class DSU {
    vector<int> parent;
    vector<int> size;
    int numberOfComponents;
    
public:
    DSU(int n) {
        parent.resize(n);
        size.resize(n);
        numberOfComponents = n;
        
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }
    
    int find(int x) {
        if (x == parent[x])
            return x;
            
        return parent[x] = find(parent[x]);
    }

    void Union (int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);
    
        if (x_parent == y_parent) 
            return;
    
        if(size[x_parent] > size[y_parent]) {
            parent[y_parent] = x_parent;
            size[x_parent]  += size[y_parent];
        } else if(size[x_parent] < size[y_parent]) {
            parent[x_parent] = y_parent;
            size[y_parent]  += size[x_parent];
        } else {
            parent[x_parent] = y_parent;
            size[y_parent]  += size[x_parent];
        }
        
        numberOfComponents -= 1;
    }
    
    int maxSize() {
        return numberOfComponents;
    }
};


class Solution {
public:
    bool canTraverseAllPairs(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return true;

        for(int x : nums) {
            if(x == 1) return false;
        }

        DSU dsu(n);

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            int x = nums[i];

            for(int prime = 2; prime * prime <= x; prime++) {

                if(x % prime == 0) {

                    if(mp.find(prime) != mp.end()) {
                        dsu.Union(mp[prime], i);
                    }
                    else {
                        mp[prime] = i;
                    }

                    while(x % prime == 0) {
                        x /= prime;
                    }
                }
            }

            if(x > 1) {
                if(mp.find(x) != mp.end()) {
                    dsu.Union(mp[x], i);
                }
                else {
                    mp[x] = i;
                }
            }
        }

        return dsu.maxSize() == 1;
    }
};
