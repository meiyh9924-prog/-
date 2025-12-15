//#include<stdio.h>
//#include<stdlib.h>
//#include<stdbool.h>
//
//typedef struct TreeNode {
//	char data;               
//	struct TreeNode* lchild;
//	struct TreeNode* rchild; 
//} TreeNode;
//
////访问节点
//void visit(int data) {
//	printf("%d ", data);
//}
////先序遍历
//void preorder(TreeNode*root) {
//	if (root == NULL) {
//		return;
//	}
//	visit(root->data);
//	preorder(root->lchild);
//	preorder(root->rchild);
//	
//}
//
//////层次遍历
////void levelorder(TreeNode*root) {
////	if (root == NULL) {
////		return;
////	}
////	Queue<TreeNode*>Q;
////	Q.enQueue(root);
////	while (!Q.empty()) {
////		TreeNode* node = Q.deQueue;
////		visit(Q->data);
////		if(node->lchild!=NULL) Q.enQueue(root->lchild);
////		if (node->rchild != NULL) Q.enQueue(root->rchild);
////	}
////}
//
////查找数据（使用递归）
//TreeNode* search(TreeNode* root,int num) {
//	if (root == NULL) {
//		return NULL;
//	}
//	if (root->data == num)return root;
//	TreeNode* Node = search(root->lchild, num);
//	if (Node->data == num)return Node;
//	return search(Node->rchild, num);
//}
//
//// 寻找父节点(递归)
//TreeNode* Findparent(TreeNode* root,TreeNode*p ) {
//	if (root == NULL) {
//		return NULL;
//	}
//	if (p == root)return NULL;
//	if (root->lchild == p||root->rchild==p)return root;
//	TreeNode* Node = Findparent(root->lchild,p);
//	if (Node!=NULL)return Node;
//	return Findparent(Node->rchild, p);
//}
//
////统计节点个数
//int count(TreeNode* root) {
//	if (root == NULL)return 0;
//	return count(root->lchild) + count(root->rchild) + 1;
//}
//
////计算二叉树的高度
//int depth(TreeNode* root) {
//	if (root == NULL)return -1;
//	int d1 = depth(root->lchild);
//	int d2 = depth(root->rchild);
//	return (d1 > d2) ? d1 + 1 : d2 + 1;
//}
////删除二叉树
//void Delete(TreeNode* root) {
//	if (root == NULL)return;
//	Delete(root->lchild);
//	Delete(root->rchild);
//	free(root);
//	root = NULL;
//}
////删除子树
//
//bool delsubtree(TreeNode* root, TreeNode* p) {
//	if (root == NULL||p==NULL) return false;
//	if (p == root) {
//		Delete(p);
//		return true;
//	}
//	if (delsubtree(root->lchild, p)) {
//		return true;
//	}
//	return delsubtree(root->rchild, p);
//}
//
////使用先根遍历创建树(空节点使用#表示)：第一种
//TreeNode* Creattree_1(char arr[],int *index) {
//	char data = arr[*index];
//	(*index)++;
//	if (data == '#') {
//		return NULL;
//	}
//	TreeNode* root = (TreeNode*)malloc(sizeof(TreeNode));
//	if (root == NULL)return NULL;
//	root->data = data;
//	root->lchild = Creattree(arr, index);
//	root->rchild = Creattree(arr, index);
//	return root;
//}
////使用先根遍历创建树(空节点使用0表示)：第二种
//TreeNode* Createtree_2() {
//	int k;
//	scanf_s("%d", &k);
//	if (k == 0)return NULL;
//	TreeNode*root= (TreeNode*)malloc(sizeof(TreeNode));
//	root->data = k;
//	root->lchild = Createtree_2();
//	root->rchild = Createtree_2();
//	return root;
//}
//
////复制二叉树
//TreeNode* copyTree(TreeNode* root) {
//	if (root == NULL)return NULL;
//	TreeNode* newlchild = copyTree(root->lchild);
//	TreeNode* newrchild = copyTree(root->rchild);
//	TreeNode* newroot = (TreeNode*)malloc(sizeof(TreeNode));
//	if (root == NULL)return NULL;
//	newroot->data = root->data;
//	newroot->lchild = newlchild;
//	newroot->rchild = newrchild;
//	return root;
//}
////中根序列中寻找第一个，最后一个结点
//TreeNode* Find_inoder_first(TreeNode* root) {
//	TreeNode* node = root;
//	while (node->lchild != NULL) {
//		node = node->lchild;
//	}
//	return node;
//}
//TreeNode* Find_inoder_last(TreeNode* root) {
//	TreeNode* node = root;
//	while (node->rchild != NULL) {
//		node = node->rchild;
//	}
//	return node;
//}
////先根序列中寻找第一个，最后一个结点
//TreeNode* Find_preorder_first(TreeNode* root) {
//	return root;
//}
//TreeNode* Find_preorder_last(TreeNode* root) {
//	TreeNode* node = root;
//	while (node != NULL) {
//		if (node->rchild != NULL) {
//			node = node->rchild;
//		}
//		else if(node->lchild!=NULL){
//			node = node->lchild;
//		}
//		else {
//			return node;
//		}
//	}
//}
////后根序列中寻找第一个，最后一个结点
//TreeNode* Find_postorder_first(TreeNode* root) {
//	TreeNode* node = root;
//	while (node != NULL) {
//		if (node->lchild != NULL) {
//			node = node->lchild;
//		}
//		else if (node->rchild != NULL) {
//			node = node->rchild;
//		}
//		else {
//			return node;
//		}
//	}
//}
//TreeNode* Find_postorder_last(TreeNode* root) {
//	return root;
//}
//
////使用先序遍历序列和中序遍历序列来创建二叉树；
//int find_root(char* inorder, int size, char val) {
//	for (int i = 0; i < size; i++) {
//		if (inorder[i] == val) {
//			return i;
//		}
//	}
//	return -1; 
//}
//TreeNode* CreatTree(char* preorder, char* inorder, int len) {
//	if (len <= 0) {
//		return NULL;
//	}
//
//	TreeNode* root = (TreeNode*)malloc(sizeof(TreeNode));
//	if (root == NULL) {
//		return NULL;
//	}
//
//	root->data = preorder[0];
//	int k = find_root(inorder, len, root->data);
//	if (k == -1) { 
//		free(root);
//		return NULL;
//	}
//
//	root->lchild = CreatTree(&preorder[1], inorder, k);
//	root->rchild = CreatTree(&preorder[k + 1], &inorder[k + 1], len - k - 1);
//	return root;
//}
//
////使用非递归方法  先序遍历二叉树
//#define MAX_STACK_SIZE 100  
//typedef struct Stack {
//	TreeNode* data[MAX_STACK_SIZE]; 
//	int top;                       
//} Stack;
//
//void PUSH(Stack* stack, TreeNode* node) {
//	if (stack->top == MAX_STACK_SIZE - 1) {
//		return;
//	}
//	stack->top++;               
//	stack->data[stack->top] = node;
//}
//TreeNode* POP(Stack* stack) {
//	if (Isempty(stack)) {
//		return NULL;
//	}
//	TreeNode* node = stack->data[stack->top]; 
//	stack->top--;                            
//	return node;
//}
//bool Isempty(Stack* stack) {
//	return stack->top == -1;
//}
//
//void preorder_NonRec(TreeNode* root) {
//	if (root == NULL) {
//		return;
//	}
//	Stack Q;
//	TreeNode* node = root;
//	while (1) {
//		while (node != NULL) {
//			visit(node->data);
//			PUSH(&Q,node);
//			node = node->lchild;
//		}
//		if (Isempty(&Q))return;
//		node = POP(&Q);
//		node = node->rchild;
//	}
//}
////使用非递归方法  中序遍历二叉树
//void inorder_NonRec(TreeNode* root) {
//	if (root == NULL) {
//		return;
//	}
//	Stack Q;
//	TreeNode* node = root;
//	while (1) {
//		while (node != NULL) {
//			PUSH(&Q, node);
//			node = node->lchild;
//		}
//		if (Isempty(&Q))return;
//		node = POP(&Q);
//		visit(node->data);
//		node = node->rchild;
//	}
//}
////使用非递归方法  后序遍历二叉树
//TreeNode* peek(Stack* Q) {
//	if (Isempty(Q)) {
//		return NULL;
//	}
//	return Q->data[Q->top];
//}
//void postorder_NonRec(TreeNode* root) {
//	if (root == NULL) {
//		return;
//	}
//	TreeNode* pre = NULL;
//	Stack Q;
//	TreeNode* node = root;
//	while (1) {
//		while (node != NULL) {
//			PUSH(&Q, node);
//			node = node->lchild;
//		}
//		if (Isempty(&Q))return;
//		node = peek(&Q);
//		if (node->rchild != NULL &&pre != node->rchild) {
//			node = node->rchild;
//		}
//		else {
//			node = POP(&Q);
//			visit(node->data);
//			pre =node;
//			node = NULL;
//		}
//	}
//}
//
//int main() {
//	
//
//}
//
