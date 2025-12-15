//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//
//typedef struct ListNode {
//	int data;
//	struct ListNode* next, * prev;
//}ListNode;
//
////查找（结点）
//ListNode* Find_1(ListNode* head, int k) {
//	if (k < 0)return NULL;
//	ListNode* p = head;
//	int i = 0;
//	while (p != NULL&&i<k) {
//		p = p->next;
//		i++;
//	}
//	return p;
//}
//
////查找（按值）
//ListNode* Find_2(ListNode*head,int k) {
//	ListNode* p = head->next;
//	while (p != NULL && p->data != k) {
//		p = p->next;
//	}
//	return p;
//	//使用for的写法：
//	//for (ListNode* p = head->next;p != NULL;p = p->next) {
//	//	if (p->data = k)return p;
//	//}
//	//return NULL;
//
//}
//
////找前驱节点
//ListNode* Find_pre(ListNode* head, ListNode* p) {
//	if (p != NULL)return NULL;
//	for (ListNode* q = head;q != NULL;q = q->next) {
//		if (q->next = p)return q;
//	}
//}
//
////插入（后插）
//void Insert_1(ListNode* head, ListNode* p, int k) {
//	if (p == NULL)return NULL;
//	ListNode* q = (ListNode*)malloc(sizeof(ListNode));
//	q->data = k;
//	q->next = p->next;
//	p->next = q;
//}
//
////头插法建立链表
//ListNode* BuildList(int n) {
//	ListNode* head = (ListNode*)malloc(sizeof(ListNode));
//	int k = 0;
//	while (n--) {
//		scanf_s("%d", &k);
//		Insert_1(head, head, k);
//	}
//}
//
////删除后继结点
//void Delete_1(ListNode* head, ListNode* p) {
//	if (p != NULL || p->next != NULL) {
//		return;
//	}
//	ListNode* q = p->next;
//	p->next = q->next;
//	free(q);
//}
//
////双向循环链表的删除(删除指向的结点)
//void Delete_2(ListNode* head, ListNode* s) {
//	if (s == NULL || s == head)return;
//	ListNode* prev = s->prev;
//	ListNode* next = s->next;
//	prev->next = next;
//	if (next != NULL) {
//		next->prev = prev;
//	}
//	free(s);
//}
//
////双向循环链表的插入(后插)
//void Inser_2(ListNode* head, ListNode* p, int K) {
//	if (p == NULL) return;
//	ListNode* s = (ListNode*)malloc(sizeof(ListNode));
//	ListNode* next = p->next;
//	if (next != NULL) {
//		next->prev = s;
//	}
//	s->next = next; 
//	s->prev = p; 
//	p->next = s;
//}
//
////查找倒数第k个结点的值
//int Kth_lastorder(ListNode* head, int k) {
//	if (head->next == NULL)return 0;
//	ListNode* slow = head->next;
//	ListNode* fast = head;
//	for (int i = 1;i <= k;i++) {
//		fast = fast->next;
//	}
//	if (fast == NULL)return 0;
//	while (fast->next != NULL) {
//		slow = slow->next;
//		fast = fast->next;
//	}
//	return slow->data;
//}
//
////找单链表中间结点(要求只遍历一次链表。若链表长
////度为偶数，返回两个中间结点中靠右的那个结点)
//ListNode* middleNode(ListNode* head) {
//	if (head->next == NULL)return NULL;
//	ListNode* fast = head->next, * slow = head->next;
//	while (fast != NULL && fast->next != NULL) {
//		slow = slow->next;
//		fast = fast->next->next;
//	}
//	return slow;
//}
//
////反转单链表
//ListNode* reverseList(ListNode*head) {
//	if (head== NULL||head->next==NULL)return NULL;
//	ListNode* p = head->next;
//	if (p->next == NULL)return head;
//	ListNode* q = p->next;
//	while (q != NULL) {
//		p->next = q->next;
//		q->next = head->next;
//		head->next = q;
//		q = p->next;
//	}
//	return head;
//}
//
////链表相交问题(如果两个链表相交，则最后一个结点一定是共有的，可
////以分别遍历2个链表，记录其最后一个结点和链表长度。若2个链表
////最后一个结点相等，则相交，否则不相交)
//ListNode* is_cross(ListNode* head1, ListNode* head2) {
//	if (head1 == NULL || head2 == NULL) {
//		return NULL;
//	}
//	ListNode* p = head1->next;
//	ListNode* q = head2->next;
//	if (p = NULL || q == NULL) {
//		return NULL;
//	}
//	if (p = q) {
//		return p;
//	}
//	int L1 = 1, L2 = 1;
//	while (p->next != NULL) {
//		p = p->next;
//		L1++;
//	}
//	while (q->next != NULL) {
//		q = q->next;
//		L2++;
//	}
//	if (q != p) {
//		return NULL;
//	}
//	if (L1 > L2) {
//		p = head1->next;
//		q = head2->next;
//	}
//	else {
//		p = head2->next;
//		q = head1->next;
//	}
//	for (int i = 0;i < abs(L1 - L2);i++) {
//		p = p->next;
//	}
//	while (p != q) {
//		p = p->next;
//		q = q->next;
//	}
//	return p;
//}
//
////单链表判环问题（如果有环的话，找出
////从头结点进入环的第一个结点。）
//ListNode* hasCycle(ListNode*head) {
//	if (head == NULL || head->next == NULL)return NULL;
//	ListNode* slow = head->next;
//	ListNode* fast = head->next;
//	while (fast != NULL && fast->next != NULL) {
//		fast = fast->next->next;
//		slow = slow->next;
//		if (fast = slow) {
//			ListNode* p1 = head->next;
//			ListNode* p2 = fast;
//			while (p1 != p2) {
//				p1 = p1->next;
//				p2 = p2->next;
//			}
//			return p1;
//		}
//	}
//	return NULL;
//}