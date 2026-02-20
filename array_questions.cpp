#include <bits/stdc++.h>
using namespace std;

/* 1. Reverse an Array */
void reverseArray(vector<int>& arr) {
    int n = arr.size();
    for(int i = 0; i < n/2; i++) {
        swap(arr[i], arr[n-i-1]);
    }
}

/* 2. Find Maximum & Minimum Element */
pair<int,int> findMinMax(vector<int>& arr) {
    int mn = INT_MAX, mx = INT_MIN;
    for(int x : arr) {
        mn = min(mn, x);
        mx = max(mx, x);
    }
    return {mn, mx};
}

/* 3. Find the Sum of Elements */
int findSum(vector<int>& arr) {
    int sum = 0;
    for(int x : arr) sum += x;
    return sum;
}

/* 4. Find the Second Largest Element */
int secondLargest(vector<int>& arr) {
    int first = INT_MIN, second = INT_MIN;
    for(int x : arr) {
        if(x > first) {
            second = first;
            first = x;
        }
        else if(x > second && x != first) {
            second = x;
        }
    }
    return second;
}

/* 5. Count Frequency of Elements */
void countFrequency(vector<int>& arr) {
    unordered_map<int,int> freq;
    for(int x : arr) freq[x]++;
    for(auto it : freq)
        cout << it.first << " -> " << it.second << endl;
}

/* 6. Check if Array is Sorted */
bool isSorted(vector<int>& arr) {
    for(int i = 1; i < arr.size(); i++) {
        if(arr[i] < arr[i-1]) return false;
    }
    return true;
}

/* 7. Rotate Array by k Positions (Right Rotation) */
void rotateRight(vector<int>& arr, int k) {
    int n = arr.size();
    k = k % n;
    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
}

/* 8. Find Pair with Given Sum */
bool findPair(vector<int>& arr, int target) {
    unordered_set<int> s;
    for(int x : arr) {
        if(s.count(target - x)) return true;
        s.insert(x);
    }
    return false;
}

/* 9. Remove Duplicates while Maintaining Order */
vector<int> removeDuplicates(vector<int>& arr) {
    unordered_set<int> s;
    vector<int> result;
    for(int x : arr) {
        if(!s.count(x)) {
            s.insert(x);
            result.push_back(x);
        }
    }
    return result;
}

/* 10. Merge Two Sorted Arrays */
vector<int> mergeSorted(vector<int>& a, vector<int>& b) {
    vector<int> result;
    int i=0, j=0;
    while(i<a.size() && j<b.size()) {
        if(a[i] < b[j]) result.push_back(a[i++]);
        else result.push_back(b[j++]);
    }
    while(i<a.size()) result.push_back(a[i++]);
    while(j<b.size()) result.push_back(b[j++]);
    return result;
}

/* 11. Remove Given Element from Array */
vector<int> removeElement(vector<int>& arr, int val) {
    vector<int> result;
    for(int x : arr) {
        if(x != val) result.push_back(x);
    }
    return result;
}

/* 12. Find the Missing Number (1 to n) */
int findMissing(vector<int>& arr, int n) {
    int total = n*(n+1)/2;
    int sum = 0;
    for(int x : arr) sum += x;
    return total - sum;
}

/* 13. Find Duplicates in an Array */
vector<int> findDuplicates(vector<int>& arr) {
    unordered_map<int,int> freq;
    vector<int> duplicates;
    for(int x : arr) freq[x]++;
    for(auto it : freq) {
        if(it.second > 1)
            duplicates.push_back(it.first);
    }
    return duplicates;
}

/* 17. Find Leader Elements */
vector<int> findLeaders(vector<int>& arr) {
    vector<int> leaders;
    int maxRight = INT_MIN;
    for(int i = arr.size()-1; i >= 0; i--) {
        if(arr[i] > maxRight) {
            leaders.push_back(arr[i]);
            maxRight = arr[i];
        }
    }
    reverse(leaders.begin(), leaders.end());
    return leaders;
}

/* 18. Move Zeroes to End */
void moveZeroes(vector<int>& arr) {
    int index = 0;
    for(int i = 0; i < arr.size(); i++) {
        if(arr[i] != 0) {
            swap(arr[i], arr[index]);
            index++;
        }
    }
}

/* 20. Rotate Array to the Left by k Positions */
void rotateLeft(vector<int>& arr, int k) {
    int n = arr.size();
    k = k % n;
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());
}