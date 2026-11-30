/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        return clone(node);
    }
private: 
    std::unordered_map<Node*, Node*> copies;

    Node* clone(Node* originalNode) {
        // base cases
        if(originalNode == nullptr) {return nullptr;} // if its empty then return empty
        if(copies.count(originalNode)) {return copies[originalNode];} // if the original node is already in our copy nodes


        Node* copyNode = new Node(originalNode->val);   // make a copy
        copies[originalNode] = copyNode;                // write it down BEFORE the neighbors

        for (Node* originalNeighbors: originalNode->neighbors){
            copyNode->neighbors.push_back(clone(originalNeighbors));
        }
        return copyNode;
    } 
};
