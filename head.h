#include <iostream>
#include <string>

using namespace std;

class CLaptop
{
	public:
		CLaptop();
		~CLaptop();
		void getlap();
		void displaylap();
		int getlapid();

		friend class CHashing;

	private:
		int lapid;
		string brand;
		float screensize;
		double price;
};

class CNode
{
	private:
		CLaptop data;
		CNode *next;

	public:
		CNode(CLaptop);
		~CNode();

		void display();

		friend class CHashing;
};

class CHashing
{
	private:
		int tableSize;
		CNode **arr;

	public:
		CHashing(int size);
		~CHashing();

		int getBucketID(int);
		int insert(CNode *newnode);
		int deleteElt(int);
		CNode *Search(int);
		void display();
};