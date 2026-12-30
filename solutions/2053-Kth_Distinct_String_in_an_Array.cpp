#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        std::map<string, int> mymap;
        for (auto element:arr){
            mymap[element]++; 
        }

        for (auto element:arr){
            if(mymap[element]==1 && --k==0){
                return element;
            } 
        }

        return "";
    }
};

int main(){
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;

    Solution solution;
    cout << solution.kthDistinct(arr,k) << "\n" ;

}