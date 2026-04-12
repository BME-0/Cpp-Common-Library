#pragma once

#include <iostream>
#include <string>
#include "ClsDoubleLinkedList.h"

using namespace std;




	template <class T>
	class ClsMyQueue
	{
	protected:

		ClsDoubleLinkedList <T> _MyQueue;

	public:

		void Push(T Value)
		{
			_MyQueue.InsertAtEnd(Value);
		}

		void Pop()
		{
			_MyQueue.DeleteFirstNode();
		}

		void Clear()
		{
			_MyQueue.Clear();
		}

		int Size()
		{
			return _MyQueue.Size();
		}

		bool IsEmpty()
		{
			return _MyQueue.IsEmpty();
		}

		T Front()
		{
			return _MyQueue.GetItem(0);
		}

		T Back()
		{
			return _MyQueue.GetItem(Size() - 1);
		}

		T GetItem(int Index)
		{
			return _MyQueue.GetItem(Index);
		}

		void Reverse()
		{
			_MyQueue.Reverse();
		}

		bool UpdateItem(int Index, T Value)
		{
			return _MyQueue.UpdateItem(Index, Value);
		}

		bool InsertAfter(T CurrentValue, T Value)
		{
			return _MyQueue.InsertAfter(CurrentValue, Value);
		}

		bool InsertAfter(int Index, T Value, bool ByIndex)
		{
			return _MyQueue.InsertAfter(Index, Value, ByIndex);
		}

		void InsertAtFront(T Value)
		{
			_MyQueue.InsertAtBegininng(Value);
		}

		void InsertAtBack(T Value)
		{
			_MyQueue.InsertAtEnd(Value);
		}

		void Print()
		{
			_MyQueue.PrintOriginalList();
		}
	};


