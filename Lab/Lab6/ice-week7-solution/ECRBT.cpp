#include "ECRBT.h"
#include <iostream>

// Implementation of ECTreeNode
ECTreeNode::ECTreeNode(int id) : idNode(id), pChildLeft(nullptr), pChildRight(nullptr)
{
}

ECTreeNode::~ECTreeNode()
{
    delete pChildLeft;
    delete pChildRight;
}

void ECTreeNode::SetLeftChild(ECTreeNode *pChild)
{
    pChildLeft = pChild;
}

void ECTreeNode::SetRightChild(ECTreeNode *pChild)
{
    pChildRight = pChild;
}

ECTreeNode *ECTreeNode::GetLeftChild() const
{
    return pChildLeft;
}

ECTreeNode *ECTreeNode::GetRightChild() const
{
    return pChildRight;
}

bool ECTreeNode::IsLeaf() const
{
    return (pChildLeft == nullptr && pChildRight == nullptr);
}

int ECTreeNode::GetNumLeavesUnder() const
{
    if (IsLeaf())
        return 1;
    
    int count = 0;
    if (pChildLeft)
        count += pChildLeft->GetNumLeavesUnder();
    if (pChildRight)
        count += pChildRight->GetNumLeavesUnder();
    
    return count;
}

// Implementation of ECRootedBinaryTree
ECRootedBinaryTree::ECRootedBinaryTree() : pRoot(nullptr)
{
}

ECRootedBinaryTree::~ECRootedBinaryTree()
{
    delete pRoot;
}

void ECRootedBinaryTree::SetRoot(ECTreeNode *pRootNew)
{
    pRoot = pRootNew;
}

ECTreeNode *ECRootedBinaryTree::GetRoot() const
{
    return pRoot;
}
