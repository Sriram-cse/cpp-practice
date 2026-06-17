#include <iostream>
#include <vector>
using namespace std;
int linearSearch(vector<int>&nums,int target) {
    for (int i = 0; i <nums.size(); i++) {
        if (nums[i] == target) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    vector<int>v1{12, 34, 55, 23, 7, 89, 5};
    int target = 23;

    int result = linearSearch(v1, target);

    if (result != -1) {
        std::cout << "Element " << target << " found at index: " << result << std::endl;
    } else {
        std::cout << "Element " << target << " not found in the array." << std::endl;
    }

    return 0;
}

