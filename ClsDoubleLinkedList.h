#pragma once

#include <iostream>
#include <string>

using namespace std;




	template <class T>
	class ClsDoubleLinkedList
	{
	private:

		class Node
		{
		public:

			int Value = 0;
			Node* Next = NULL;
			Node* Prev = NULL;
		};

		Node* Head;
		Node* Temp;

		void _InsertAtBegininng(Node*& Head, T Value)
		{
			// Allocate New Node In Memory
			Node* NewNode = new Node();

			// Add Value In New Node
			NewNode->Value = Value;
			NewNode->Next = Head;
			NewNode->Prev = nullptr;

			// Check Prev Head Is Not Empty
			if (Head != NULL)
				Head->Prev = NewNode;

			// Move Head To First Node
			Head = NewNode;
		}

		void _PrintNodeDetails(Node* node)
		{
			if (node == NULL)
			{
				cout << "\nN\n";
				return;
			}

			if (node->Prev == NULL)
				cout << "\nN";
			else
				cout << "\n" << node->Prev->Value;

			cout << " <--> " << node->Value << " <--> ";

			if (node->Next == NULL)
				cout << "N\n";
			else
				cout << node->Next->Value << "\n";

		}

		void _PrintListDetails(Node* Head)
		{
			while (Head != NULL)
			{
				_PrintNodeDetails(Head);
				Head = Head->Next;
			}
		}

		void _PrintList(Node* Head)
		{
			cout << "\nN <--> ";

			while (Head != NULL)
			{
				cout << Head->Value;

				if (Head != NULL)
					cout << " <--> ";

				Head = Head->Next;

			}

			cout << "N";
		}

		void _PrintOriginalList(Node* Head)
		{
			if (Head == NULL)
			{
				cout << "\nNULL\n";
			}
			else
			{
				while (Head != NULL)
				{
					cout << Head->Value << " ";
					Head = Head->Next;
				}

				cout << endl;
			}
		}

		Node* _FindNode(Node* Head, T Value)
		{
			while (Head != NULL)
			{
				if (Head->Value == Value)
					return Head;

				Head = Head->Next;
			}

			return NULL;
		}

		void _InsertAtEnd(Node*& Head, T Value)
		{
			// Allocate New Node In Memory
			Node* NewNode = new Node();

			// Add Values
			NewNode->Value = Value;
			NewNode->Next = nullptr;

			if (Head == NULL)
			{
				NewNode->Prev = nullptr;
				Head = NewNode;

				return;
			}

			// Create Temp Node
			Node* LastNode = Head;

			// Search Last Node
			while (LastNode->Next != NULL)
				LastNode = LastNode->Next;

			LastNode->Next = NewNode;
			NewNode->Prev = LastNode;
		}

		bool _InsertAfter(Node* CurrentNode, T Value)
		{
			if (CurrentNode == NULL)
				return false;

			// Allocate New Node In Memory
			Node* NewNode = new Node();

			// Add Values In New Node
			NewNode->Value = Value;
			NewNode->Next = CurrentNode->Next;
			NewNode->Prev = CurrentNode;

			if (CurrentNode->Next != NULL)
				CurrentNode->Next->Prev = NewNode;

			CurrentNode->Next = NewNode;
			return true;
		}

		bool _InsertAfter(T CurrentValue, T Value)
		{
			Temp = Head;

			Node* NewNode = _FindNode(Temp, CurrentValue);
			return _InsertAfter(NewNode, Value);
		}

		bool _DeleteFirstNode(Node*& Head)
		{
			// 1. ÇáÊÍÞÞ ãä Ãä ÇáÞÇÆãÉ áíÓÊ ÝÇÑÛÉ
			if (Head == NULL)
			{
				return false;
			}

			// 2. ÅäÔÇÁ ãÄÔÑ ãÄÞÊ ááÅÔÇÑÉ Åáì ÇáÚÞÏÉ ÇáãÑÇÏ ÍÐÝåÇ (ÇáÚÞÏÉ ÇáÃæáì)
			Node* TempNode = Head;

			// 3. ÊÍÏíË ãÄÔÑ Head áíÔíÑ Åáì ÇáÚÞÏÉ ÇáÊÇáíÉ (ÇáÚÞÏÉ ÇáËÇäíÉ)
			Head = TempNode->Next;

			// 4. ÅÐÇ ßÇäÊ ÇáÞÇÆãÉ ÊÍÊæí Úáì ÚÞÏÉ ËÇäíÉ (Ãí Head ÇáÌÏíÏ áíÓ NULL)
			if (Head != NULL)
			{
				// íÌÈ Ãä äÌÚá ãÄÔÑ Prev ááÚÞÏÉ ÇáÌÏíÏÉ (Head) íÔíÑ Åáì NULL
				// áÃäåÇ ÃÕÈÍÊ ÇáÂä ÇáÚÞÏÉ ÇáÃæáì
				Head->Prev = NULL;
			}

			// 5. ÍÐÝ ÇáÚÞÏÉ ÇáãÄÞÊÉ (ÇáÚÞÏÉ ÇáÃæáì ÇáÃÕáíÉ)
			delete TempNode;

			return true;
		}

		bool _DeleteLastNode(Node*& Head)
		{
			// Check Head Is Null
			if (Head == NULL)
				return false;

			// Create Temp Node
			Node* TempNode = Head;

			// If Node You wanna delete it for first node
			if (TempNode->Next == NULL)
			{
				Head = TempNode->Next;

				delete TempNode;
				return true;
			}

			// Search The Node
			while (TempNode != NULL && TempNode->Next != NULL)
				TempNode = TempNode->Next;

			// Check Prev Temp
			if (TempNode->Prev != NULL)
				TempNode->Prev->Next = TempNode->Next;

			// Check Next Temp
			if (TempNode->Next != NULL)
				TempNode->Next->Prev = TempNode->Prev;

			delete TempNode;
			return true;
		}

		bool _DeleteNode(Node*& Head, T Value)
		{
			// Check Head Is Null
			if (Head == NULL)
				return false;

			// Create Temp Node
			Node* TempNode = Head;

			// If Node You wanna delete it for first node
			if (TempNode->Value == Value)
			{
				Head = TempNode->Next;
				TempNode->Next->Prev = NULL;

				delete TempNode;
				return true;
			}

			// Search The Node
			while (TempNode != NULL && TempNode->Value != Value)
				TempNode = TempNode->Next;

			if (TempNode == NULL)
				return false;

			// Check Prev Temp
			if (TempNode->Prev != NULL)
				TempNode->Prev->Next = TempNode->Next;

			// Check Next Temp
			if (TempNode->Next != NULL)
				TempNode->Next->Prev = TempNode->Prev;

			delete TempNode;
			return true;
		}

		bool _DeleteNode(Node*& Head, Node* NodeDeleted)
		{
			if (NodeDeleted == NULL)
				return false;

			return _DeleteNode(Head, NodeDeleted->Value);
		}

		void _Reverse(Node*& Head)
		{
			// 1 <-> 2 <-> 3 <-> 4 

			Node* Current = Head;
			Node* Temp = nullptr;

			while (Current != NULL)
			{
				Temp = Current->Prev;

				Current->Prev = Current->Next;
				Current->Next = Temp;
				Current = Current->Prev;
			}

			if (Head != nullptr)
				Head = Temp->Prev;
		}

	protected:

		int _Size;

	public:

		//---------------------------------
		// Constructor
		ClsDoubleLinkedList()
		{
			Head = NULL;
			Temp = NULL;
			_Size = 0;
		}
		//----------------------------------

		void InsertAtBegininng(T Value)
		{
			_InsertAtBegininng(Head, Value);

			_Size++;
		}

		void PrintNodeDetails(Node* node)
		{
			_PrintNodeDetails(node);
		}

		void PrintListDetails()
		{
			Temp = Head;

			_PrintListDetails(Temp);
		}

		void PrintList()
		{
			Temp = Head;

			_PrintList(Temp);
		}

		void PrintOriginalList()
		{
			Temp = Head;

			_PrintOriginalList(Temp);
		}

		Node* FindNode(T Value)
		{
			Temp = Head;

			return _FindNode(Temp, Value);
		}

		Node* GetNode(int Index)
		{
			if (Index < 0 || Index > _Size - 1)
				return NULL;

			Temp = Head;

			while (Temp != NULL && Temp->Next != NULL)
			{
				if (Index == 0)
					return Temp;

				Index--;

				Temp = Temp->Next;
			}
		}

		T GetItem(int Index)
		{
			Node* NewNode = GetNode(Index);

			return (NewNode == NULL) ? NULL : NewNode->Value;
		}

		bool UpdateItem(int Index, T Value)
		{
			Node* NewNode = GetNode(Index);

			if (NewNode == NULL)
				return false;

			NewNode->Value = Value;

			return true;
		}

		void InsertAtEnd(T Value)
		{
			_InsertAtEnd(Head, Value);

			_Size++;
		}

		bool InsertAfter(Node* CurrentNode, T Value)
		{
			bool Check = _InsertAfter(CurrentNode, Value);

			if (Check)
				_Size++;

			return Check;
		}

		bool InsertAfter(T CurrentValue, T Value)
		{
			bool Check = _InsertAfter(CurrentValue, Value);

			if (Check)
				_Size++;

			return Check;
		}

		bool InsertAfter(int Index, T Value, bool ByIndex)
		{
			Node* NewNode = GetNode(Index);

			return InsertAfter(NewNode, Value);
		}

		bool DeleteFirstNode()
		{
			bool Check = _DeleteFirstNode(Head);

			if (Check)
				_Size--;

			return Check;
		}

		bool DeleteLastNode()
		{
			bool Check = _DeleteLastNode(Head);

			if (Check)
				_Size--;

			return Check;
		}

		bool DeleteNode(T Value)
		{
			bool Check = _DeleteNode(Head, Value);

			if (Check)
				_Size--;

			return Check;
		}

		bool DeleteNode(Node* NodeDeleted)
		{
			bool Check = _DeleteNode(Head, NodeDeleted);

			if (Check)
				_Size--;

			return Check;
		}

		int Size()
		{
			return _Size;
		}

		void Clear()
		{
			while (_Size > 0)
			{
				DeleteFirstNode();
			}

			Head = NULL;
			Temp = NULL;
		}

		bool IsEmpty()
		{
			return (_Size <= 0) ? true : false;
		}

		void Reverse()
		{
			_Reverse(Head);
		}
	};

