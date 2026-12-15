#include "head.h"

CLaptop::CLaptop()
{
	lapid = 11;
	brand = "DELL";
	screensize = 15.6;
	price = 85500.00;
}

CLaptop::~CLaptop()
{
	lapid = 0;
	brand = "";
	screensize = 0.0;
	price = 0.0;
}

void CLaptop::getlap()
{
	cout << "Enter Laptop ID : ";
	cin >> lapid;

	cout << "Enter Brand : ";
	cin >> brand;

	cout << "Enter Price : ";
	cin >> price;

	cout << "Enter Screen Size : ";
	cin >> screensize;
}

void CLaptop::displaylap()
{
	cout << lapid << "\t\t" << brand << "\t"
		 << price << "\t" << screensize;
}

int CLaptop::getlapid()
{
	return lapid;
}


CNode::CNode(CLaptop lap)
{
	data = lap;
	next = NULL;
}

CNode::~CNode()
{
	next = NULL;
}

void CNode::display()
{
	data.displaylap();
}


CHashing::CHashing(int size)
{
	tableSize = size;
	arr = new CNode*[tableSize];

	for(int i = 0; i < tableSize; i++){
		arr[i] = NULL;
	}
}

CHashing::~CHashing()
{
	CNode *temp;

	for(int i = 0; i < tableSize; i++)
	{
		while(arr[i] != NULL)
		{
			temp = arr[i];
			arr[i] = arr[i]->next;
			delete temp;
		}
	}
	delete[] arr;
}

int CHashing::getBucketID(int lapid)
{
	return lapid % tableSize;
}

int CHashing::insert(CNode *newnode)
{
	int bucketID = getBucketID(newnode->data.lapid);

	if(arr[bucketID] == NULL){
		arr[bucketID] = newnode;
		return 1;
	}
	else{
		CNode *temp = arr[bucketID];

		while(temp != NULL){

			if(temp->data.lapid == newnode->data.lapid){
				delete newnode;
				return -1;
			}

			if(temp->next == NULL){
				break;
			}
			temp = temp->next;
		}

		temp->next = newnode;
		return 2;
	}
}
/*int CHashing::insert(CNode *newnode)
{
	int bucketID;
	bucketID = getBucketID(newnode->lapid);

	if(arr[bucketID] == NULL){
		arr[bucketID] = newnode;
		return 1;
	}
	else{
		newnode->next = arr[bucketID];
		arr[bucketID] = newnode;
		return 2;
	}
}

int CLinked::InsertAtLast(CNode *newnode)
{
	if(IsEmpty()){
		first = newnode;
		return 1;
	}
	else{
		CNode *temp;
		temp = first;
		while(temp->next != NULL){
			temp = temp->next;
		}
		temp->next = newnode;
		return 2;
	}
}

*/

CNode *CHashing::Search(int lapid)
{
	int bucketID = getBucketID(lapid);

	if(arr[bucketID] == NULL){
		return NULL;
	}
	else
	{
		CNode *temp = arr[bucketID];

		while(temp != NULL){
			if(temp->data.lapid == lapid){
				return temp;
			}
			temp = temp->next;
		}
		return NULL;
	}
}

int CHashing::deleteElt(int lapid)
{
	int bucketID = getBucketID(lapid);

	if(arr[bucketID] == NULL){
		return -1;
	}
	CNode *temp = arr[bucketID];
	CNode *prev = NULL;

	while(temp != NULL)
	{
		if(temp->data.lapid == lapid)
		{
			if(prev == NULL){
				arr[bucketID] = temp->next;
			}
			else{
				prev->next = temp->next;
			}
			delete temp;
			return 1;
		}

		prev = temp;
		temp = temp->next;
	}
	return -2;
}


void CHashing::display()
{
	for(int i = 0; i < tableSize; i++)
	{
		cout << "\nBucket " << i << "\n";
		cout << "-------------------------------------------------";
		cout << "\nLaptop ID\tBrand\tPrice\tScreensize\n";
		cout << "-------------------------------------------------\n";

		CNode *temp = arr[i];

		if(temp == NULL)
		{
			cout << "Bucket is Empty\n";
		}
		else
		{
			while(temp != NULL)
			{
				temp->data.displaylap();		//temp->display();
				cout << "\n";
				temp = temp->next;
			}
		}

		cout << "-------------------------------------------------";
		cout << "\n";
	}
}