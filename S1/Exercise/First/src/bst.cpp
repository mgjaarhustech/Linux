#include "bst.hpp"

// TODO: implement recursive insert/find helpers in this .cpp only.
// Keep definitions out of headers to avoid ODR issues.
// This is only a minimal version for more information see fx. https://www.geeksforgeeks.org/cpp/cpp-binary-search-tree/

static void insert_rec(std::unique_ptr<Node>& n, int k) {
    // TODO
    (void)n; (void)k;
}

static bool find_rec(const Node* n, int k) {
    // TODO
    (void)n; (void)k;
    return false;
}

void BST::insert(int k) { insert_rec(root, k); }
bool BST::find(int k) const { return find_rec(root.get(), k); }
