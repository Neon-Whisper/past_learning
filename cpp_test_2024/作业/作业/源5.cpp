#include <iostream>
#include <algorithm>
#include<queue>
#include <stack>


using namespace std;

// 定义二叉树节点结构体
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    int height;
    TreeNode(int x) : val(x), left(NULL), right(NULL), height(1) {}
};

// AVL树类
class AVLTree {
public:
    // 获取节点高度的函数
    int getHeight(TreeNode* node) {
        if (node == NULL) return 0;
        return node->height;
    }

    // 获取平衡因子的函数
    int getBalance(TreeNode* node) {
        if (node == NULL) return 0;
        return getHeight(node->left) - getHeight(node->right);
    }

    // 右旋操作（RR旋转）
    TreeNode* rightRotate(TreeNode* y) {
        TreeNode* x = y->left;
        TreeNode* T2 = x->right;

        x->right = y;
        y->left = T2;

        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

        return x;
    }

    // 左旋操作（LL旋转）
    TreeNode* leftRotate(TreeNode* x) {
        TreeNode* y = x->right;
        TreeNode* T2 = y->left;

        y->left = x;
        x->right = T2;

        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

        return y;
    }

    // 插入节点的函数
    TreeNode* insert(TreeNode* root, int val) {
        if (root == NULL) return new TreeNode(val);

        if (val < root->val) {
            root->left = insert(root->left, val);
        }
        else {
            root->right = insert(root->right, val);
        }

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));

        int balance = getBalance(root);

        // 左左情况（LL不平衡）
        if (balance > 1 && val < root->left->val) {
            return rightRotate(root);
        }

        // 右右情况（RR不平衡）
        if (balance < -1 && val > root->right->val) {
            return leftRotate(root);
        }

        // 左右情况（LR不平衡）
        if (balance > 1 && val > root->left->val) {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }

        // 右左情况（RL不平衡）
        if (balance < -1 && val < root->right->val) {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

        return root;
    }

    // 中序遍历输出二叉树（简单体现垂直展示效果，可按需进一步优化格式）
    void inorderTraversal(TreeNode* root) {
        if (root != NULL) {
            inorderTraversal(root->left);
            cout << root->val << endl;
            inorderTraversal(root->right);
        }
    }
    void PrintTree(TreeNode* t, int w);

};

//垂直输出二叉树 前置
struct location
{
    int xindent;
    int ylevel;
};
void gotoxy(int xindent, int ylevel)
{
    static int hight = 0, indent = 0;
    //若为新二叉树则重置
    if (ylevel == 0) hight = indent = 0;
    if (ylevel != hight)
    {
        cout << endl;
        hight++;
        indent = 0;
    }
    cout.width(xindent - indent);	//根据已有缩进量确定当前缩进量
    indent = xindent;				//记录当前的缩进量
}

//垂直输出二叉树 (内函数）
void AVLTree::PrintTree(TreeNode* t, int w)
{
    if (!t)
    {
        cout << "空二叉树";
        return;
    }
    //前期准备
    int level = 0, offset = w / 2;
    location fLoc, cLoc;
    queue<TreeNode* > q;
    queue<location> lq;
    //头入队列
    fLoc.xindent = offset, fLoc.ylevel = level;
    lq.push(fLoc);
    q.push(t);
    //核心
    while (!q.empty())
    {
        t = q.front();
        q.pop();
        fLoc = lq.front();
        lq.pop();
        gotoxy(fLoc.xindent, fLoc.ylevel);
        cout << t->val;

        if (fLoc.ylevel != level)
        {
            level++;
            offset /= 2;
        }
        if (t->left != nullptr)
        {
            q.push(t->left);
            cLoc.xindent = fLoc.xindent - offset / 2;
            cLoc.ylevel = fLoc.ylevel + 1;
            lq.push(cLoc);
        }
        if (t->right != nullptr)
        {
            q.push(t->right);
            cLoc.xindent = fLoc.xindent + offset / 2;
            cLoc.ylevel = fLoc.ylevel + 1;
            lq.push(cLoc);
        }
    }
    cout << endl;
}

bool CheckTree(TreeNode* root) {
    TreeNode* prev = NULL;
    stack<TreeNode*> st;
    while (root || !st.empty()) {
        while (root) {
            st.push(root);
            root = root->left;
        }
        root = st.top();
        st.pop();
        // 如果当前节点值小于等于中序遍历的前一个节点值，不符合二叉搜索树性质
        if (prev && root->val <= prev->val) {
            cout << "不是" << endl;
            return false;
        }
        prev = root;
        root = root->right;
    }
    cout << "是" << endl;
    return true;
}

//int main() {
//    AVLTree avlTree;
//    TreeNode* root = NULL;
//    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };
//    for (int val : values) {
//        root = avlTree.insert(root, val);
//    }
//    avlTree.PrintTree(root,80);
//    cout << endl;
//
//    is_valid_bst(root);
//
//    return 0;
//}