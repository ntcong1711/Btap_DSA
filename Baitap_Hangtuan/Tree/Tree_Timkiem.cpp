#include <cstdio>
#include <cstdlib>

struct Node {
    int key;
    Node* lp;
    Node* rp;
};

void delNode(Node** p);

Node* createNode(int _key) {
    Node* temp = new Node;
    temp->key = _key;
    temp->lp = NULL;
    temp->rp = NULL;
    return temp;
}

void insertBST(Node** root, int _key) {
    if (*root == NULL) {
        *root = createNode(_key);
    } else if (_key < (*root)->key) {
        insertBST(&(*root)->lp, _key);
    } else if (_key > (*root)->key) {
        insertBST(&(*root)->rp, _key);
    }
}

void hienThi_inorder(Node* root) {
    if (root == NULL) return;
    hienThi_inorder(root->lp);
    printf("%d ", root->key);
    hienThi_inorder(root->rp);
}

void hienThi_postorder(Node* root) {
    if (root == NULL) return;
    hienThi_postorder(root->lp);
    hienThi_postorder(root->rp);
    printf("%d ", root->key);
}

Node* searchNode(Node* root, int value) {
    if (root == NULL) return NULL;
    if (value < root->key) return searchNode(root->lp, value);
    if (value > root->key) return searchNode(root->rp, value);
    return root;
}

void deleteT(Node** root, int value) {
    if (*root == NULL) return;
    if (value < (*root)->key) {
        deleteT(&(*root)->lp, value);
    } else if (value > (*root)->key) {
        deleteT(&(*root)->rp, value);
    } else {
        delNode(root);
    }
}

void delNode(Node** p) {
    Node* q;
    if ((*p)->lp == NULL) {
        q = *p;
        *p = (*p)->rp;
        delete q;
    } else if ((*p)->rp == NULL) {
        q = *p;
        *p = (*p)->lp;
        delete q;
    } else {
        Node* r = NULL;
        q = (*p)->lp;
        if (q->rp == NULL) {
            (*p)->key = q->key;
            (*p)->lp = q->lp;
            delete q;
        } else {
            while (q->rp != NULL) {
                r = q;
                q = q->rp;
            }
            (*p)->key = q->key;
            r->rp = q->lp;
            delete q;
        }
    }
}

int main() {
    Node* bst = NULL;
    int a[12] = { 45, 30, 70, 15, 60, 35, 90, 50, 65, 62, 67, 100 };
    for (int i = 0; i < 12; i++) {
        insertBST(&bst, a[i]);
    }

    deleteT(&bst, 90);
    hienThi_postorder(bst);
    return 0;
}