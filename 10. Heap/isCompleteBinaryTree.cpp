#include <iostream>
#include<vector>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

int countNodes(Node* root) {
    if (root == nullptr) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

bool isCBT(Node* root, long long index, long long totalNodes) {
    if (root == nullptr) return true;
    if (index >= totalNodes) return false;

    return isCBT(root->left, 2 * index + 1, totalNodes) &&
           isCBT(root->right, 2 * index + 2, totalNodes);
}

bool isCBT(Node* root) {
    return isCBT(root, 0, countNodes(root));
}

//using extra space storing values in array and checking if any null stays in between 
bool isComplete(Node* root){
  if (!root) return true;
        
        vector<Node*> arr;
        arr.push_back(root);
        
        int i = 0;
        while (i < arr.size()) {
            Node* curr = arr[i++];
            if (curr != nullptr) {
                arr.push_back(curr->left);
                arr.push_back(curr->right);
            }
        }
        
        bool seenNull = false;
        for (Node* node : arr) {
            if (node == nullptr) {
                seenNull = true;
            } else if (seenNull) {
                return false; 
            }
        }
        
        return true;
}


int main() {
    cout << boolalpha; // Print 'true'/'false' instead of 1/0

    // Test 1: Empty tree (Expected: true)
    Node* emptyTree = nullptr;
    cout << "Test 1 (Empty Tree):      " << isCBT(emptyTree) << '\n';

    // Test 2: Single node (Expected: true)
    Node* singleNode = new Node(1);
    cout << "Test 2 (Single Node):     " << isCBT(singleNode) << '\n';

    // Test 3: Complete Binary Tree (Expected: true)
    //        1
    //       / \
    //      2   3
    //     / \
    //    4   5
    Node* completeTree = new Node(1);
    completeTree->left = new Node(2);
    completeTree->right = new Node(3);
    completeTree->left->left = new Node(4);
    completeTree->left->right = new Node(5);
    cout << "Test 3 (Complete Tree):   " << isCBT(completeTree) << '\n';

    // Test 4: Incomplete Tree - missing left child on last level (Expected: false)
    //        1
    //       / \
    //      2   3
    //       \
    //        5
    Node* incompleteTree = new Node(1);
    incompleteTree->left = new Node(2);
    incompleteTree->right = new Node(3);
    incompleteTree->left->right = new Node(5);
    cout << "Test 4 (Incomplete Tree): " << isCBT(incompleteTree) << '\n';

    // Test 5: Right-Skewed Tree (Expected: false)
    //    1 -> 2 -> 3
    Node* skewedTree = new Node(1);
    skewedTree->right = new Node(2);
    skewedTree->right->right = new Node(3);
    cout << "Test 5 (Skewed Tree):     " << isCBT(skewedTree) << '\n';


    return 0;
}