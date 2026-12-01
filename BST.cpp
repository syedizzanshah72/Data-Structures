#include<iostream>
using namespace std;
class Tree{
    public:
    int data;
    Tree* Left;
    Tree* Right;
    Tree(int val){
        data = val;
        Left = NULL;
        Right = NULL;
    }
    int GetData(){
        return data;
    }
    void Setdata(int val){
        data = val;
    }
    Tree* GetLeft(){
        return Left;
    }
    void SetLeft(Tree* left){
        Left=left ;
    }
    Tree* GetRight(){
        return Right;
    }
    void SetRight(Tree* right){
        Right=right;
    }
    bool IsLeaf(){
        return(Left == NULL && Right == NULL);
    } 
};
void InsertNode(Tree*& root , int info){
    if(root == NULL){
        root = new Tree(info);
        return;
    }
    if(info < root->GetData()){
        Tree* Left = root->GetLeft();
        InsertNode(Left, info);
        root->SetLeft(Left);
    }else{
        Tree* right = root->GetRight();
        InsertNode(right , info);
        root->SetRight(right);
    }
}
void PreOrder(Tree* treeNode){
    if(treeNode == NULL)return;
    cout << treeNode->GetData()<< "";
    PreOrder(treeNode->GetLeft());
    PreOrder(treeNode->GetRight());
}
void InOrder(Tree* TreeNode){
    if(TreeNode == NULL)return;
    InOrder (TreeNode->GetLeft());
    cout << TreeNode->GetData() << " ";
    InOrder(TreeNode->GetRight());
}
void PostOrder(Tree* TreeNode){
    if(TreeNode == NULL)return;
    PostOrder(TreeNode->GetLeft());
    PostOrder(TreeNode->GetRight());
    cout << TreeNode->GetData()<<" ";
}
Tree* FindMinimum(Tree* TreeNode){
    if(TreeNode == NULL)return NULL;
    while(TreeNode->GetLeft() != NULL){
        TreeNode = TreeNode->GetLeft();
    }
    return TreeNode;
}
int main(){

    return 0;
}