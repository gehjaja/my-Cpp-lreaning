#include<iostream>
#include<fstream>
#include<string>
using namespace std;
struct Node
{
	char name[100];
	int id;
	Node* next;
};
int main()
{
	ifstream file("a.txt");
	if (!file)
	{
		cout << "文件打开失败！请检查 a.txt 是否存在。" << endl;
		return 1;
	}
	Node* head = nullptr;
	Node* tail = nullptr;
	int id{ 0 };
	char name[100];
	while (file.getline(name, 100))
	{
		id++;
		Node* p = new Node;
		strcpy_s(p->name, name);
		p->id = id;
		if (!head)
		{
			head = p;
			tail = p;
		}
		else
		{
			tail->next = p;
			tail = p;
		}
	}
	tail->next = head;
	file.close();
	cout << "原始人员：" << endl;
	Node* current = head;
	do
	{
		cout << "ID: " << current->id << ", Name: " << current->name << endl;
		current = current->next;
	}while (current != head);
	cout << "圆圈报数" << endl;
	int shu{0}, ren{ id };
	current = head;
	Node* pre = tail;
	while (ren > 1)
	{
		shu++;
		if(shu%3==0)
		{
			cout << "淘汰人员：ID: " << current->id << ", Name: " << current->name <<"离开时报数: " << shu << endl;
			Node* nex = current->next;
			pre->next = nex;
			if (current == head)
				head = nex;
			if (current == tail)
				tail = pre;
			delete current;
			current = nex;
			ren--;
		}
		else
		{
			pre = current;
			current = current->next;
		}
	}
	cout << "最后剩下的人员：ID: " << current->id << ", Name: " << current->name << endl;
	delete current;
	head = nullptr;
	tail = nullptr;
	current = nullptr;
	pre = nullptr;
	system("pause");
	return 0;
}