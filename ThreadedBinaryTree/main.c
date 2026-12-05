#include "ThreadedBinaryTree.h"

// 简化版建树
ThreadTree CreateNode(int data) {
    ThreadNode *node = (ThreadNode *)malloc(sizeof(ThreadNode));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    node->ltag = 0; // 默认为0，表示指向真实的孩子
    node->rtag = 0;
    return node;
}

int main() {
    // 手动造一棵小树
    ThreadTree root = CreateNode(1);
    root->left = CreateNode(2);
    root->right = CreateNode(3);
    root->left->left = CreateNode(4);
    root->left->right = CreateNode(5);

    // printf("原始树的前序遍历: ");
    // 这里可以加个普通遍历函数验证，或者直接跳过

    // 线索化
    CreateInThread(root);

    printf("线索化后的中序遍历: ");
    InOrderTraverse(root); // 预期输出: 4 2 5 1 3

    return 0;
}