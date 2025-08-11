#include <iostream>
template<class T>
struct BTNode {
    T data;
    BTNode<T>* left, * right;
    bool ltag, rtag;
    BTNode(T d) : data(d), left(nullptr), right(nullptr), ltag(false), rtag(false) {}
};

template<class T>
class BinaryTree {
public:
    BTNode<T>* root;
    // 私有方法：先序递归创建二叉树
    void CreateBTree_Pre_Rec(BTNode<T>*& t) {
        char ch;
        std::cout << "请输入结点值：";
        std::cin >> ch;
        if (ch == '#') {
            t = nullptr;
        }
        else {
            t = new BTNode<T>(ch);
            CreateBTree_Pre_Rec(t->left);
            CreateBTree_Pre_Rec(t->right);
        }
    }
    // 中序线索化
    void InorderThreading(BTNode<T>*& p, BTNode<T>*& pre) {
        if (p) {
            InorderThreading(p->left, pre);
            if (p->left == nullptr) {
                p->left = pre;
                p->ltag = true;
            }
            if (pre && pre->right == nullptr) {
                pre->right = p;
                pre->rtag = true;
            }
            pre = p;
            InorderThreading(p->right, pre);
        }
    }
    void InorderThreading(BTNode<T>*& root) {
        BTNode<T>* pre = nullptr;
        InorderThreading(root, pre);
    }
public:
    BinaryTree() : root(nullptr) {}
    // 调用私有方法创建二叉树
    void CreateBTree_Pre_Rec() {
        CreateBTree_Pre_Rec(root);
    }
    // 基于中序线索的中序遍历（非递归且不用栈）
    void InorderTraversalWithoutStack() {
        BTNode<T>* p = root;
        while (p) {
            while (p && !p->ltag) p = p->left;
            std::cout << p->data << " ";
            while (p && p->rtag) {
                p = p->right;
                std::cout << p->data << " ";
            }
            p = p->right;
        }
    }
    // 中序迭代器
    class InorderIterator {
    private:
        BTNode<T>* current;
    public:
        InorderIterator(BTNode<T>* root) {
            current = root;
            while (current && !current->ltag) current = current->left;
        }
        bool hasNext() {
            return current != nullptr;
        }
        T next() {
            BTNode<T>* p = current;
            if (current) {
                current = current->right;
                if (current && current->ltag) {
                    while (current && !current->ltag) current = current->left;
                }
                return p->data;
            }
            return T();
        }
    };
    // 对外接口：进行中序线索化
    void Threading() {
        InorderThreading(root);
    }
};

//int main() {
//    BinaryTree<char> tree;
//    tree.CreateBTree_Pre_Rec();
//    tree.Threading();
//
//    // 使用迭代器进行中序遍历
//    BinaryTree<char>::InorderIterator iter(tree.root);
//    std::cout << "基于中序线索的中序遍历结果：";
//    while (iter.hasNext()) {
//        std::cout << iter.next() << " ";
//    }
//    std::cout << std::endl;
//
//    return 0;
//}