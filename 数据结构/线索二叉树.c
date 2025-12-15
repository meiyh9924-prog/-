//#include<stdio.h>
//
//typedef struct TreeNode {
//	char data;               
//	struct TreeNode* lchild;
//	struct TreeNode* rchild; 
//	int LThread, RThread;
//} TreeNode;
//
//
//void visit(int data) {
//	printf("%d ", data);
//}
//
////中序线索二叉树中找中根序列第一个结点
//TreeNode* FirstInOrder(TreeNode* root) {
//	TreeNode* p = root;
//	while (p->LThread == 0) 
//		p = p->lchild;
//	return p;
//}
////中序线索二叉树中找中根序列最后一个结点
//TreeNode* LastInOrder(TreeNode* root) {
//	TreeNode* p = root;
//	while (p->RThread == 0)
//		p = p->rchild;
//	return p;
//}
////在中序线索二叉树中，查找结点p的中根后继结点
//TreeNode* NextInOrder(TreeNode* p) {
//	if (p->RThread == 1) {
//		return p->rchild;
//	}
//	return FirstInOrder(p->rchild);
//}
////在中序线索二叉树中，查找结点p的中根前继结点
//TreeNode* PreInOrder(TreeNode* p) {
//	if (p->LThread == 1) {
//		return p->lchild;
//	}
//	return LastInOrder(p->lchild);
//}
////中序遍历
//void InOrder(TreeNode* root) {
//	for (TreeNode* node = FirstInOrder(root);node != NULL;node = NextInOrder(node)) {
//		visit(node->data);
//	}
//}
////二叉树的中序线索化
//TreeNode* pre = NULL;
//void Inorder_threading(TreeNode* node) {
//	if (node == NULL)return;
//	Inorder_threading(node->lchild);
//	if (node->lchild == NULL) {
//		node->LThread = 1;
//		node->lchild = pre;
//	}
//	else {
//		node->LThread = 0;
//	}
//	if (pre->rchild = NULL && pre != NULL) {
//		pre->RThread = 1;
//		pre->rchild = node;
//	}
//	else if(pre!=NULL) {
//		pre->RThread = 0;
//	}
//	pre = node;
//	Inorder_threading(node->rchild);
//}
//
//
//int main() {
//
//}