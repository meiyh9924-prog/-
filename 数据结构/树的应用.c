//#include<stdio.h>
//#include<stdlib.h>
//#include<stdbool.h>
//
//
//typedef struct TreeNode {
//	int data;               
//	struct TreeNode* lchild;
//	struct TreeNode* rchild; 
//	int weight;
//} TreeNode;
//
////哈夫曼算法
//typedef struct HuffmanNode {
//	char data ;
//	int weight;
//	struct HuffmanNode* lchild, *rchild;
//}HuffmanNode;
//void swap(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//void  Sort(HuffmanNode* arr[], int len) {
//	for (int i = len; i >= 2; i--) {
//		for (int j = 0; j < i - 1; j++) {
//			if (arr[j] > arr[j + 1]) {
//				swap(arr[j], arr[j + 1]);
//			}
//		}
//	}
//}
//HuffmanNode* H[300];
//void CreateHuffmanNode(char ch[],int freq[],int n) {
//	for (int i = 0; i< n;i++) {
//		H[i] = (HuffmanNode*)malloc(sizeof(HuffmanNode));
//		H[i]->data = ch[i];
//		H[i]->weight = freq[i];
//		H[i]->lchild = NULL;
//		H[i]->rchild = NULL;
//	}
//	Sort(H, n);
//}
//int WPL = 0;
//HuffmanNode* BuildHuffmantree(HuffmanNode* H[], int n) {
//	for (int i = 0;i < n - 1;i++) {
//		HuffmanNode* t =(HuffmanNode*)malloc(sizeof(HuffmanNode));
//		t->lchild = H[i];
//		t->rchild = H[i + 1];
//		t->weight = H[i]->weight + H[i + 1]->weight;
//		WPL += t->weight;
//		int j = i + 2;
//		while (j<n && t->weight>H[j]->weight) {
//			H[j - 1] = H[j];
//			j++;
//		}
//		H[j - 1] = t;
//	}
//	return H[n - 1];
//}
////哈夫曼算法求wpl（无需建立树）
//int HuffanmanTree_wpl_1(int weight[], int n) {
//	if (n <= 1) return 0;
//	Sort(weight, n);
//	int wpl = 0;
//	for (int i = 0;i < n - 1;i++) {
//		int t = weight[i] + weight[i + 1];
//		wpl += t;
//		int j = i + 2;
//		while (j < n && weight[j] < t) {
//			weight[j - 1] = weight[j];
//			j--;
//		}
//		weight[j - 1] = t;
//	}
//	return  wpl;
//}
////递归算法求哈夫曼wpl
//int wpl_2;
//void HuffanmanTree_wpl_2(TreeNode* root, int k) {
//	if (root == NULL) {
//		return;
//	}
//	if (root->lchild == NULL && root->rchild == NULL) {
//		wpl_2 += root->weight*k;
//	}
//	HuffanmanTree_wpl_2(root->lchild, k + 1);
//	HuffanmanTree_wpl_2(root->rchild, k + 1);
//}
//
////后缀表达式s转换为表达式树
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
//TreeNode* BuildExpTree_1(char* arr, int n) {
//	Stack* S;
//	for (int i = 0; i < n; i++) {
//		TreeNode* node = (TreeNode*)malloc(sizeof(TreeNode));
//		node->data = arr[i];
//		if (arr[i] >= '0' || arr[i] <= '9') {
//			node->lchild = NULL;
//			node->rchild = NULL;
//		}
//		else {
//			node->rchild = POP(&S);
//			node->lchild = POP(&S);
//		}
//		PUSH(&S,node);
//	}
//	return POP(&S);
//}
//
////中缀表达式转表达式树
//typedef struct stack_EXP {
//	TreeNode** node;
//	int top;
//	int MAXSIZE;
//}stack_EXP;
//#define MAXSIZE_OP 1000
//typedef struct stack_OP {
//	char arr[MAXSIZE_OP];
//	int top;
//}stack_OP;
//stack_EXP EXP;
//stack_OP OP;
//
//void init_stack_EXP(stack_EXP*EXP) {
//	EXP->top = -1;
//	EXP->MAXSIZE = 1000;
//}
//void PUSH_1(stack_EXP* EXP, TreeNode* node) {
//	if (EXP->top == EXP->MAXSIZE - 1) {
//		return ;
//	}
//	EXP->top += 1;
//	EXP->node[EXP->top] = node;
//	return ;
//}
//TreeNode* POP_1(stack_EXP* stack) {
//	if (stack->top == -1) return NULL;  
//	return stack->node[stack->top--];
//}
//TreeNode* peek_1(stack_EXP* stack) {
//	if (stack->top == -1) return NULL;
//	return stack->node[stack->top];
//}
//bool isEmpty_stack_EXP(stack_EXP* stack) {
//	return (stack->top == -1);
//}
//
//void init_stack_OP(stack_OP* OP) {
//	OP->top = -1;
//}
//void PUSH_2(stack_OP * OP,char c) {
//	if (OP->top == MAXSIZE_OP - 1) {
//		return;
//	}
//	OP->top++;               
//	OP->arr[OP->top] = c;
//}
//char POP_2(stack_OP* OP) {
//	if (isEmpty_stack_OP(OP)) {
//		exit(1);
//	}
//	char c = OP->arr[OP->top];
//	OP->top--;                            
//	return c;
//}
//bool isEmpty_stack_OP(stack_OP* OP) {
//	return OP->top == -1;
//}
//char peek_2(stack_OP* stack) {
//	if (stack->top == -1) exit(1);
//	return stack->arr[stack->top];
//}
//
//int getPriority(char op) {
//	if (op == '+' || op == '-') return 1;
//	if (op == '*' || op == '/') return 2;
//	return 0; 
//}
//
//void operation() {
//	TreeNode* opNode = (TreeNode*)malloc(sizeof(TreeNode));
//	opNode->data = POP_2(&OP);
//	opNode->rchild = POP_1(&EXP);
//	opNode->lchild = POP_1(&EXP);
//	PUSH_1(&EXP,opNode);
//}
//
//TreeNode* BuildExpTree_2(char*s,int n) {
//	for (int i = 0;i < n;i++) {
//		if (s[i] >= '0' && s[i] <= '9') {
//			TreeNode* node = (TreeNode*)malloc(sizeof(TreeNode));
//			node->data = s[i];
//			node->lchild = NULL;
//			node->rchild = NULL;
//			PUSH_1(&EXP, node);
//		}
//		else if (s[i] == '(') {
//			PUSH_2(&OP,s[i]);
//		}
//		else if (s[i] == ')') {
//			while (peek_2(&OP) != '(') {
//				operation();
//			}
//			POP_2(&OP);
//		}
//		else {
//			while (!isEmpty_stack_OP(&OP) && peek_2(&OP) != '(' && getPriority(s[i]) <= getPriority(peek_2(&OP))) {
//				operation();
//			}
//			PUSH_2(&OP, s[i]);
//		}
//	}
//	while (!isEmpty_stack_OP(&OP))operation();
//	return peek_1(&EXP);
//}
//
//
//
//
////计算表达式二叉树的值
//int Cal(TreeNode* root) {
//	if (root == NULL)return INT_MIN;
//	if (root->lchild == NULL && root->rchild == NULL) {
//		return root->data;
//	}
//	int ans_1 = Cal(root->lchild);
//	int ans_2 = Cal(root->rchild);
//	char op = root->data;
//	if (op == '+') return ans_1 + ans_2;
//	else if (op == '-') return ans_1 - ans_2;
//	else if (op == '*') return ans_1 * ans_2;
//	return ans_1 / ans_2;
//}
//
////并查集（用Parent数组）
//int parent[100];
//void Make_Set(int x) {
//	parent[x] = 0;
//}
//int Find_1(int x) {
//	if (parent[x] = 0) {
//		return x;
//	}
//	return Find_1(parent[x]);
//}
//void  Union_1(int x, int y) {//y的根节点指向x
//	parent[FD(y)] = FD(x);
//}
////改进的并查集
//int Find_2(int x) {
//	if (parent[x] <= 0) {
//		return x;
//	}
//	parent[x] = Find_2(x);
//	return parent[x];
//}
//void Union_2(int x, int y) {//用Parent域保存结点的秩的相反数
//	int fx = Find_2(x), fy = Find_2(y);
//	if (fx == fy)return;
//	if (parent[fx] > parent[fy]) {
//		parent[fx] = fy;
//	}
//	if (parent[fx] < parent[fy]) {
//		parent[fy] = fx;
//	}
//	if (parent[fx]==parent[fy]) {
//		parent[fx] = fy;
//		parent[fy]--;
//	}
//}
////利用并查集实现等价问题
//void EquivalenceClass(int n, int m, int q) {//n为元素个数，m为等价元素对数，q为查询数
//	for (int i = 1;i < n;i++) {
//		Make_Set(i);
//	}
//	int x = 0, y = 0;
//	while (m--) {
//		scanf_s("%d %d", &x, &y);
//		Union_1(x, y);
//	}
//	while (q--) {
//		scanf_s("%d %d", &x, &y);
//		if (Find_1(x) == Find_1(y)) {
//			printf("yes\n");
//		}
//		else {
//			printf("no\n");
//		}
//	}
//}
//
//
