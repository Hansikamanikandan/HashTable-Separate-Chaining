#include "head.h"

int main()
{
	CHashing h1(5);

	int choice;
	int lapid;
	int bucketID;
	int result;

	do
	{
		cout << "\n=====================================\n";
		cout << "         LAPTOP HASHING\n";
		cout << "=====================================\n";

		cout << "1. Insert\n";
		cout << "2. Delete an Element\n";
		cout << "3. Search\n";
		cout << "4. Find Bucket ID\n";
		cout << "5. Display\n";
		cout << "6. Exit\n";

		cout << "\nEnter your choice: ";
		cin >> choice;

		switch(choice)
		{
			case 1:
			{
				CLaptop lap;
				lap.getlap();

				CNode *newnode = new CNode(lap);

				result = h1.insert(newnode);

				if(result == 1)
					cout << "\nLaptop inserted in empty bucket.\n";
				else if(result == 2)
					cout << "\nLaptop inserted at end of bucket.\n";
				else
					cout << "\nDuplicate Laptop ID. Laptop not inserted.\n";
				break;
			}

			case 2:
			{
				cout << "\nEnter laptop ID to delete: ";
				cin >> lapid;

				result = h1.deleteElt(lapid);

				if(result == -1){
					cout << "\nBucket is empty.\n";
				}
				else if(result == -2){
					cout << "\nLaptop ID not found.\n";
				}
				else{
					cout << "\nLaptop deleted successfully.\n";
				}
				break;
			}

			case 3:
			{
				cout << "\nEnter laptop ID to search: ";
				cin >> lapid;

				CNode *resultNode = h1.Search(lapid);

				if(resultNode == NULL){
					cout << "\nLaptop not found.\n";
				}

				else{
					cout << "\nLaptop found:\n";

					cout << "-------------------------------------------------\n";
					cout << "Laptop ID\tBrand\tPrice\tScreensize\n";
					cout << "-------------------------------------------------\n";

					resultNode->display();

					cout << "\n-------------------------------------------------\n";
				}
				break;
			}

			case 4:
			{
				cout << "\nEnter laptop ID: ";
				cin >> lapid;

				bucketID = h1.getBucketID(lapid);
				cout << "\nBucket ID = " << bucketID << "\n";
				break;
			}

			case 5:
			{
				h1.display();
				break;
			}

			case 6:
			{
				cout << "\nExiting program...\n";
				break;
			}

			default:
			{
				cout << "\nInvalid choice.\n";
			}
		}

	} while(choice != 6);

	return 0;
}