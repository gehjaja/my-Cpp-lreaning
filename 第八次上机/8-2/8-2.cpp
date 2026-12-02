#include<iostream>
using namespace std;
struct Node
{
	int data;
	Node* next;
};
void print(Node* head)
{
	Node* p = head;
	while (p)
	{
		cout << p->data << endl;
		p = p->next;
	}
}
void sort(Node*& head) 
{
	if (!head || !head->next) return;
	bool jixu = true;
	while (jixu)
	{
		jixu = false;
		Node* prev = nullptr;
		Node* cur = head;
		while (cur && cur->next)
		{
			Node* nex = cur->next;
			if (cur->data > nex->data)
			{
				cur->next = nex->next;
				nex->next = cur;
				if (prev != 0)
					prev->next = nex;
				else
					head = nex;
				prev = nex;
				jixu = true;
			}
			else
			{
				prev = cur;
				cur = nex;
			}
		}
	}
}
void del(Node*& head)
{
	Node* p = head;
	while (p)
	{
		Node* t = p;
		p = p->next;
		delete t;
	}
}
int main()
{
	Node* head = nullptr;
	Node* tail = nullptr;
	int n{ 0 };
	do {
		cout<<"输入任意的整数，以0结束输入: ";
		cin >> n;
		if(n!=0)
		{
			Node* p = new Node{ n, nullptr };
			if (tail)
				tail->next = p;
			else
				head = p;
			tail = p;
		}
	} while (n!=0);
	cout << "排序前" << endl;
	print(head);
	sort(head);
	cout << "排序后" << endl;
	print(head);
	del(head);
	head = nullptr;
	tail = nullptr;
	system("pause");
	return 0;
}