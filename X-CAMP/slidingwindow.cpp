#include <iostream>
#include <vector>
using namespace std;

int countsubarrays(vector<int> arr, int target) {
    int i = 0;
    int currentSum = 0;
    int count = 0;
    for (int j = 0; j < arr.size(); j++) {
        currentSum += arr[j];
        while (currentSum > target && i <= j) {
            currentSum -= arr[i];
            i++;
        }
        if (currentSum == target) {
            count++;
        }
    }

    return count;
}

int main() {
    int n;
    cin>>n;
    vector<int> arr;
    for(int i =0;i<n;i++){
        int m;
        cin >>m;
        arr.push_back(m); 
    }
    int x;
    cin >>x;

    cout <<countsubarrays(arr, x);
    return 0;
}


