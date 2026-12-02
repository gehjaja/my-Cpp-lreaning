#include<iostream>
using namespace std;
struct Node {
	char a;
	short n;
	Node* next;
};
void shuru(Node*&head, char c)
{
	Node* p = head;
	while (p && p->a != c)
		p = p->next;
	if (p)
	{
		p->n++;
		return;
	}
	Node* s = new Node{ c, 1, nullptr };
	if (!head || head->a > c)
	{
		s->next = head;
		head = s;
		return;
	}
	Node* q = head;
	while (q->next && q->next->a < c)
		q = q->next;
	s->next = q->next;
	q->next = s;
	return;
}
void print(Node*&head)
{
	Node* p = head;
	while (p)
	{
		cout << p->a <<":"<< p->n << endl;
		p = p->next;
	}
}
void del(Node* head)
{
	Node* p = head;
	while (p)
	{
		Node* t = p;
		p = p->next;
		delete t;
	}
	delete p;
}
int main()
{
	char str[101] {0};
	cout << "输入不超过100个字符的字符串（只有英文字母）:";
	cin.getline(str, 101);
	Node* head = nullptr;
	for(int i=0; i<101 && str[i]; i++)
		if ('a' <= str[i] && str[i] <= 'z' || 'A' <= str[i] && str[i] <= 'Z')
		{
			char c = str[i];
			shuru(head, c);
		}
	print(head);
	del(head);
	head = nullptr;
	system("pause");
	return 0;
}