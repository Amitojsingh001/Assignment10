#include <bits/stdc++.h>
using namespace std;

// 1. Check duplicates in array using hash set
bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> s;
    for(int x : nums) {
        if(s.count(x)) return true;
        s.insert(x);
    }
    return false;
}

// 2. Find common elements between two arrays
vector<int> findCommon(vector<int>& A, vector<int>& B) {
    unordered_set<int> s(A.begin(), A.end());
    vector<int> res;
    for(int x : B) {
        if(s.count(x)) {
            res.push_back(x);
            s.erase(x);
        }
    }
    return res;
}

// 3. Count frequency of each number
void countFrequency(vector<int>& nums) {
    unordered_map<int, int> mp;
    for(int x : nums) {
        mp[x]++;
    }
    for(auto& p : mp) {
        cout << p.first << " → " << p.second << " times" << endl;
    }
}

// 4. First non-repeating element
int firstNonRepeating(vector<int>& arr) {
    unordered_map<int, int> mp;
    for(int x : arr) {
        mp[x]++;
    }
    for(int x : arr) {
        if(mp[x] == 1) return x;
    }
    return -1;
}

// Node structure for linked list
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

// 5. Detect cycle in linked list using hash set
bool hasCycle(ListNode* head) {
    unordered_set<ListNode*> s;
    while(head != nullptr) {
        if(s.count(head)) return true;
        s.insert(head);
        head = head->next;
    }
    return false;
}

// TreeNode structure for binary tree
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// 6. Check duplicates in binary tree
bool hasDuplicateValues(TreeNode* root) {
    unordered_set<int> s;
    queue<TreeNode*> q;
    if(!root) return false;
    q.push(root);
    
    while(!q.empty()) {
        TreeNode* node = q.front();
        q.pop();
        
        if(s.count(node->val)) return true;
        s.insert(node->val);
        
        if(node->left) q.push(node->left);
        if(node->right) q.push(node->right);
    }
    return false;
}


int main() {
    // Problem 1
    vector<int> nums1 = {1, 2, 3, 1};
    cout << boolalpha << containsDuplicate(nums1) << endl;
    
    // Problem 2
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};
    vector<int> common = findCommon(A, B);
    for(int i = 0; i < common.size(); i++) {
        cout << common[i];
        if(i < common.size()-1) cout << ", ";
    }
    cout << endl;
    
    // Problem 3
    vector<int> nums3 = {2, 3, 2, 4, 3, 2};
    countFrequency(nums3);
    
    // Problem 4
    vector<int> arr4 = {4, 5, 1, 2, 0, 4};
    cout << firstNonRepeating(arr4) << endl;
    
    // Problem 5 - Create linked list with cycle: 1->2->3->4->2
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = head->next; // cycle
    cout << boolalpha << hasCycle(head) << endl;
    
    // Problem 6 - Create binary tree with duplicate
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(2); // duplicate 2
    root->right->left = new TreeNode(5);
    
    if(hasDuplicateValues(root)) {
        cout << "Duplicates Found" << endl;
    } else {
        cout << "No Duplicates" << endl;
    }
    
    return 0;
}