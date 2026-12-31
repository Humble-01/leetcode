#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class UnionFind{
private:
    vector<int> parent;
    vector<int> rank;
    int groups;

public:
    UnionFind(int n){
        parent.resize(n);
        rank.resize(n,0);
        groups=n;
        for (int i=0;i<n;i++) parent[i]=i;
    }

    int find(int x){
        if(parent[x]!=x){
            parent[x]=find(parent[x]);
        }

        return parent[x];
    }

    bool unite(int x,int y){
        int rx=find(x);
        int ry=find(y);
        if (rx == ry) return false;

        if (rank[rx]<rank[ry]) swap(rx,ry);
        parent[ry]=rx;
        if (rank[rx]==rank[ry]) rank[rx]++;
        groups--;
        return true;
    }

    int get_groups(){
        return groups;
    }
};

int main(){
    int n;
    vector<int> nums(n);
    for (int i=0;i<n;i++) cin >> nums[i];
    UnionFind myunion(n);
    
}